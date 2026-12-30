#include <windows.h>
#include <GL/glut.h>
#include <GL/gl.h>
#include <math.h>

// Bus animation variables
GLfloat moveBus = 0.0f;
GLfloat busSpeed = 0.01f;

// Car2 animation variables
GLfloat moveCar2 = 0.0f;
GLfloat car2Speed = 0.012f;

// Car1 animation variables
GLfloat moveCar1 = 0.0f;
GLfloat car1Speed = 0.012f;

// Cloud1 animation variables
GLfloat moveCloud1 = 0.0f;
GLfloat cloud1Speed = 0.003f;

// Cloud2 animation variables
GLfloat moveCloud2 = 0.0f;
GLfloat cloud2Speed = 0.004f;

// Cloud3 animation variables
GLfloat moveCloud3 = 0.0f;
GLfloat cloud3Speed = 0.0025f;


// handleKeypress Variables

bool beaconOn = false;  // false == blue (off), true == red (on)
bool towerLightsOn = false; // false == blue (off), true == yellow (on)
bool buildingWindowsOn = false;
bool lampsOn = false;

// night mode variable
bool isNight = false;

// auto cycle variable
bool autoCycle = true;


void circle(float radius, float xc, float yc, float r, float g, float b)
{
    glBegin(GL_POLYGON);
	for(int i=0;i<200;i++)
        {
            glColor3ub(r,g,b);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=radius;
            float x = r * cos(A);
            float y = r * sin(A);
            glVertex2f(x+xc,y+yc);
        }
	glEnd();
}

void Sky()  // sky
{
    int r = 108, g = 205, b = 253;      // day
    if(isNight)
    {
        r = 12; g = 56; b = 152;        // night
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-2.0f, -0.36f);
    glVertex2f(2.0f, -0.36f);
    glVertex2f(2.0f, 0.56f);
    glVertex2f(-2.0f, 0.56f);
    glEnd();
}

void SideWalk() // sw
{
    glBegin(GL_QUADS);
    glColor3ub(206, 196, 191);
    glVertex2f(-2.0f, -0.42f);
    glVertex2f(2.0f, -0.42f);
    glVertex2f(2.0f, -0.36f);
    glVertex2f(-2.0f, -0.36f);
    glEnd();
}

void Road() // road
{
    glBegin(GL_QUADS);
    glColor3ub(70, 70, 70);
    glVertex2f(-2.0f, -0.56f);
    glVertex2f(2.0f, -0.56f);
    glVertex2f(2.0f, -0.42f);
    glVertex2f(-2.0f, -0.42f);
    glEnd();
}


void building3Windows() // b3w
{
    int r = 20, g = 89, b = 182;        // off (blue)
    if(buildingWindowsOn)
    {
        r = 254; g = 224; b = 105;      // on (yellow)
    }


    // Building3Window11
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.96f, 0.02f);
    glVertex2f(-0.91f, 0.02f);
    glVertex2f(-0.91f, 0.07f);
    glVertex2f(-0.96f, 0.07f);
    glEnd();

    // Building3Window12
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.88f, 0.02f);
    glVertex2f(-0.83f, 0.02f);
    glVertex2f(-0.83f, 0.07f);
    glVertex2f(-0.88f, 0.07f);
    glEnd();

    // Building3Window21
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.96f, -0.07f);
    glVertex2f(-0.91f, -0.07f);
    glVertex2f(-0.91f, -0.02f);
    glVertex2f(-0.96f, -0.02f);
    glEnd();

    // Building3Window22
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.88f, -0.07f);
    glVertex2f(-0.83f, -0.07f);
    glVertex2f(-0.83f, -0.02f);
    glVertex2f(-0.88f, -0.02f);
    glEnd();

    // Building3Window31
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.96f, -0.15f);
    glVertex2f(-0.91f, -0.15f);
    glVertex2f(-0.91f, -0.10f);
    glVertex2f(-0.96f, -0.10f);
    glEnd();

    // Building3Window32
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.88f, -0.15f);
    glVertex2f(-0.83f, -0.15f);
    glVertex2f(-0.83f, -0.10f);
    glVertex2f(-0.88f, -0.10f);
    glEnd();
}


void building6Windows() // b6w
{
    int r = 20, g = 89, b = 182;        // off (blue)
    if(buildingWindowsOn)
    {
        r = 254; g = 224; b = 105;      // on (yellow)
    }
     // Building7Window11
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.18f, 0.02f);
    glVertex2f(0.23f, 0.02f);
    glVertex2f(0.23f, 0.07f);
    glVertex2f(0.18f, 0.07f);
    glEnd();

    // Building7Window12
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.27f, 0.02f);
    glVertex2f(0.32f, 0.02f);
    glVertex2f(0.32f, 0.07f);
    glVertex2f(0.27f, 0.07f);
    glEnd();

    // Building7Window13
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.35f, 0.02f);
    glVertex2f(0.40f, 0.02f);
    glVertex2f(0.40f, 0.07f);
    glVertex2f(0.35f, 0.07f);
    glEnd();

    // Building7Window21
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.18f, -0.07f);
    glVertex2f(0.23f, -0.07f);
    glVertex2f(0.23f, -0.02f);
    glVertex2f(0.18f, -0.02f);
    glEnd();

    // Building7Window22
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.27f, -0.07f);
    glVertex2f(0.32f, -0.07f);
    glVertex2f(0.32f, -0.02f);
    glVertex2f(0.27f, -0.02f);
    glEnd();

    // Building7Window23
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.35f, -0.07f);
    glVertex2f(0.40f, -0.07f);
    glVertex2f(0.40f, -0.02f);
    glVertex2f(0.35f, -0.02f);
    glEnd();

    // Building7Window31
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.18f, -0.15f);
    glVertex2f(0.23f, -0.15f);
    glVertex2f(0.23f, -0.10f);
    glVertex2f(0.18f, -0.10f);
    glEnd();

    // Building7Window32
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.27f, -0.15f);
    glVertex2f(0.32f, -0.15f);
    glVertex2f(0.32f, -0.10f);
    glVertex2f(0.27f, -0.10f);
    glEnd();

    // Building7Window33
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.35f, -0.15f);
    glVertex2f(0.40f, -0.15f);
    glVertex2f(0.40f, -0.10f);
    glVertex2f(0.35f, -0.10f);
    glEnd();
}

void building1()    // b1
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 10; g = 32; b = 92;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-1.52f, -0.36f);
    glVertex2f(-1.37f, -0.36f);
    glVertex2f(-1.37f, 0.07f);
    glVertex2f(-1.52f, 0.07f);
    glEnd();
}

void building2()    // b2
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 16; g = 46; b = 118;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-1.30f, -0.36f);
    glVertex2f(-1.16f, -0.36f);
    glVertex2f(-1.16f, 0.01f);
    glVertex2f(-1.30f, 0.01f);
    glEnd();
}

void building3()    // b3
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 16; g = 46; b = 118;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-1.02f, -0.36f);
    glVertex2f(-0.78f, -0.36f);
    glVertex2f(-0.78f, 0.14f);
    glVertex2f(-1.02f, 0.14f);
    glEnd();

    // render windows
    building3Windows();     // render windows for building3
}

void building4()    // b4
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 10; g = 32; b = 92;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.31f, -0.36f);
    glVertex2f(-0.18f, -0.36f);
    glVertex2f(-0.18f, 0.02f);
    glVertex2f(-0.31f, 0.02f);
    glEnd();
}

void building5()    // b5
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 16; g = 46; b = 118;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.15f, -0.36f);
    glVertex2f(0.02f, -0.36f);
    glVertex2f(0.02f, 0.13f);
    glVertex2f(-0.15f, 0.13f);
    glEnd();
}

void building6()    // b6
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 16; g = 46; b = 118;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.13f, -0.36f);
    glVertex2f(0.46f, -0.36f);
    glVertex2f(0.46f, 0.13f);
    glVertex2f(0.13f, 0.13f);
    glEnd();

    building6Windows();
}

void building7()    // b7
{
    int r = 76, g = 128, b = 236;
    if(isNight)
    {
        r = 10; g = 32; b = 92;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.50f, -0.36f);
    glVertex2f(0.66f, -0.36f);
    glVertex2f(0.66f, -0.06f);
    glVertex2f(0.50f, -0.06f);
    glEnd();
}

void building8()    // b8
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 16; g = 46; b = 118;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.57f, -0.36f);
    glVertex2f(0.71f, -0.36f);
    glVertex2f(0.71f, 0.03f);
    glVertex2f(0.57f, 0.03f);
    glEnd();
}

void building9()   // b9
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 10; g = 32; b = 92;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.75f, -0.36f);
    glVertex2f(0.93f, -0.36f);
    glVertex2f(0.93f, -0.07f);
    glVertex2f(0.75f, -0.07f);
    glEnd();
}

void building10()   // b10
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 16; g = 46; b = 118;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.81f, -0.36f);
    glVertex2f(0.89f, -0.36f);
    glVertex2f(0.89f, 0.00f);
    glVertex2f(0.81f, 0.00f);
    glEnd();
}

void building11()   // b11
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 16; g = 46; b = 118;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(0.98f, -0.36f);
    glVertex2f(1.27f, -0.36f);
    glVertex2f(1.27f, 0.18f);
    glVertex2f(0.98f, 0.18f);
    glEnd();
}

void building12()   // b12
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 10; g = 32; b = 92;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(1.40f, -0.36f);
    glVertex2f(1.55f, -0.36f);
    glVertex2f(1.55f, 0.02f);
    glVertex2f(1.40f, 0.02f);
    glEnd();
}

void building13()   // b13
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 10; g = 32; b = 92;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(1.45f, 0.02f);
    glVertex2f(1.51f, 0.02f);
    glVertex2f(1.51f, 0.05f);
    glVertex2f(1.45f, 0.05f);
    glEnd();
}

void building14()   // b14
{
    int r = 76, g = 129, b = 221;
    if(isNight)
    {
        r = 16; g = 46; b = 118;
    }

    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(1.73f, -0.36f);
    glVertex2f(1.89f, -0.36f);
    glVertex2f(1.89f, 0.08f);
    glVertex2f(1.73f, 0.08f);
    glEnd();
}


void TowerWindows() // twrwin
{
    int r = 20, g = 89, b = 182;        // off (blue)
    if(towerLightsOn)
    {
        r = 254; g = 224; b = 105;      // on (yellow)
    }

    // TowerWindow1
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.67f, 0.20f);
    glVertex2f(-0.37f, 0.20f);
    glVertex2f(-0.37f, 0.25f);
    glVertex2f(-0.67f, 0.25f);
    glEnd();

    // TowerWindow2
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.67f, 0.11f);
    glVertex2f(-0.37f, 0.11f);
    glVertex2f(-0.37f, 0.16f);
    glVertex2f(-0.67f, 0.16f);
    glEnd();

    // TowerWindow3
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.67f, 0.02f);
    glVertex2f(-0.37f, 0.02f);
    glVertex2f(-0.37f, 0.07f);
    glVertex2f(-0.67f, 0.07f);
    glEnd();

    // TowerWindow4
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.67f, -0.08f);
    glVertex2f(-0.37f, -0.08f);
    glVertex2f(-0.37f, -0.03f);
    glVertex2f(-0.67f, -0.03f);
    glEnd();

    // TowerWindow5
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.67f, -0.17f);
    glVertex2f(-0.37f, -0.17f);
    glVertex2f(-0.37f, -0.12f);
    glVertex2f(-0.67f, -0.12f);
    glEnd();
}


void TowerBeacon()  // twrbcn
{
    int r = 20, g = 89, b = 182;        // off (blue)
    if(beaconOn)
    {
        r = 255; g = 0; b = 0;          // on (red)
    }

    circle(0.015f, -0.52f, 0.525f, r, g, b);
    glBegin(GL_QUADS);
    glColor3ub(r, g, b);
    glVertex2f(-0.535f, 0.495f);
    glVertex2f(-0.505f, 0.495f);
    glVertex2f(-0.505f, 0.525f);
    glVertex2f(-0.535f, 0.525f);
    glEnd();
}

void Tower()    // twr
{
    // TowerBase
    glBegin(GL_QUADS);
    glColor3ub(105, 153, 236);
    glVertex2f(-0.73f, -0.36f);
    glVertex2f(-0.31f, -0.36f);
    glVertex2f(-0.31f, 0.31f);
    glVertex2f(-0.73f, 0.31f);
    glEnd();

    // TowerTop
    glBegin(GL_QUADS);
    glColor3ub(76, 129, 221);
    glVertex2f(-0.62f, 0.31f);
    glVertex2f(-0.42f, 0.31f);
    glVertex2f(-0.42f, 0.36f);
    glVertex2f(-0.62f, 0.36f);
    glEnd();

    // TowerAntenna
    glBegin(GL_LINES);
    glColor3ub(31, 55, 107);
    glVertex2f(-0.52f, 0.36f);
    glVertex2f(-0.52f, 0.50f);
    glEnd();


    // Antenna-BeaconLight
    TowerBeacon();

    // Tower Windows
    TowerWindows();

}


void SkylineBuildings()     // skb
{
    // Building1
    building1();

    // Building2
    building2();

    // Building3
    building3();

    // Building4
    building4();

    // Building5
    building5();

    // Building6
    building6();

    // Building7
    building7();

    // Building8
    building8();

    // Building9
    building9();

    // Building10
    building10();

    // Building11
    building11();

    // Building12
    building12();

    // Building13
    building13();

    // Building14
    building14();

    // Tower
    Tower();

}



void Bush1()    // bsh1
{
    circle(0.06,  -1.18, -0.32,  46, 154, 58);
    circle(0.07,  -1.12, -0.28,  46, 154, 58);
    circle(0.07,  -1.04, -0.29,  46, 154, 58);
    circle(0.06,  -0.97, -0.32,  46, 154, 58);
    circle(0.055, -1.07, -0.325, 46, 154, 58);
    glBegin(GL_QUADS);  // Bush Base to Blend with Sidewalk
    glColor3ub(46, 154, 58);
    glVertex2f(-1.18f, -0.38f);
    glVertex2f(-0.97f, -0.38f);
    glVertex2f(-0.97f, -0.34f);
    glVertex2f(-1.18f, -0.34f);
    glEnd();
}


void Bush2()    // bsh2
{
    circle(0.06,  -0.22, -0.32,  46, 154, 58);
    circle(0.075, -0.16, -0.27,  46, 154, 58);
    circle(0.08,  -0.08, -0.25,  46, 154, 58);
    circle(0.07,   0.00, -0.28,  46, 154, 58);
    circle(0.06,   0.05, -0.32,  46, 154, 58);
    circle(0.06,  -0.11, -0.32,  46, 154, 58);
    glBegin(GL_QUADS);  // Bush Base to Blend with Sidewalk
    glColor3ub(46, 154, 58);
    glVertex2f(-0.22f, -0.38f);
    glVertex2f(0.05f, -0.38f);
    glVertex2f(0.06f, -0.32f);
    glVertex2f(-0.22f, -0.32f);
    glEnd();
}


void Bush3()    // bsh3
{
    circle(0.05,   1.38, -0.33,  46, 154, 58);
    circle(0.065,  1.44, -0.29,  46, 154, 58);
    circle(0.06,   1.51, -0.30,  46, 154, 58);
    circle(0.05,   1.55, -0.33,  46, 154, 58);
    circle(0.055,  1.46, -0.33,  46, 154, 58);
}



void Bushes()   // bsh
{
    // ---------- Bush 1 ----------
    Bush1();

    // ---------- Bush 2 ----------
    Bush2();

    // ---------- Bush 3 ----------
    Bush3();
}


void Tree1()     // t1
{
    // ---------- Left tree trunk ----------
    glBegin(GL_QUADS);
    glColor3ub(138, 90, 43);
    glVertex2f(-1.86f, -0.36f);
    glVertex2f(-1.83f, -0.36f);
    glVertex2f(-1.83f, -0.16f);
    glVertex2f(-1.86f, -0.16f);
    glEnd();

    // Left Tree Leafs
    circle(0.12, -1.85, -0.06, 62, 168, 69);

    // ---------- Left tree branches ----------
    glLineWidth(4.0f);
    glBegin(GL_LINES);
    glColor3ub(138, 90, 43);
    glVertex2f(-1.85f, -0.16f);  // Base branch
    glVertex2f(-1.88f, -0.09f);  // left branch
    glVertex2f(-1.85f, -0.16f);  // Base branch
    glVertex2f(-1.81f, -0.10f);  // right branch
    glEnd();
}


void Tree2()    // t2
{
    // ---------- Right tree trunk ----------
    glBegin(GL_QUADS);
    glColor3ub(138, 90, 43);
    glVertex2f(1.92f, -0.36f);
    glVertex2f(1.96f, -0.36f);
    glVertex2f(1.96f, -0.19f);
    glVertex2f(1.92f, -0.19f);
    glEnd();

    // Right Tree Leafs
    circle(0.10,  1.93, -0.10, 62, 168, 69);

}

void Trees()    // trees
{

    // Left Tree
    Tree1();

    // Right Tree
    Tree2();

}



void LaneDashes()   // lanedash
{
    // LaneDash1
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(-1.88f, -0.49f);
    glVertex2f(-1.71f, -0.49f);
    glEnd();

    // LaneDash2
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(-1.58f, -0.49f);
    glVertex2f(-1.41f, -0.49f);
    glEnd();

    // LaneDash3
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(-1.28f, -0.49f);
    glVertex2f(-1.11f, -0.49f);
    glEnd();

    // LaneDash4
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(-0.98f, -0.49f);
    glVertex2f(-0.81f, -0.49f);
    glEnd();

    // LaneDash5
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(-0.68f, -0.49f);
    glVertex2f(-0.51f, -0.49f);
    glEnd();

    // LaneDash6
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(-0.36f, -0.49f);
    glVertex2f(-0.19f, -0.49f);
    glEnd();

    // LaneDash7
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(-0.03f, -0.49f);
    glVertex2f(0.14f, -0.49f);
    glEnd();

    // LaneDash8
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(0.31f, -0.49f);
    glVertex2f(0.48f, -0.49f);
    glEnd();

    // LaneDash9
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(0.63f, -0.49f);
    glVertex2f(0.80f, -0.49f);
    glEnd();

    // LaneDash10
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(0.97f, -0.49f);
    glVertex2f(1.14f, -0.49f);
    glEnd();

    // LaneDash11
    glBegin(GL_LINES);
    glColor3ub(238, 238, 236);
    glVertex2f(1.74f, -0.49f);
    glVertex2f(1.91f, -0.49f);
    glEnd();
}


void ZebraCrossWalk()   // zebra
{
    // Zebra1
    glBegin(GL_QUADS);
    glColor3ub(238, 238, 236);
    glVertex2f(1.29f, -0.46f);
    glVertex2f(1.65f, -0.46f);
    glVertex2f(1.63f, -0.44f);
    glVertex2f(1.31f, -0.44f);
    glEnd();

    // Zebra2
    glBegin(GL_QUADS);
    glColor3ub(238, 238, 236);
    glVertex2f(1.24f, -0.50f);
    glVertex2f(1.68f, -0.50f);
    glVertex2f(1.66f, -0.47f);
    glVertex2f(1.27f, -0.47f);
    glEnd();

    // Zebra3
    glBegin(GL_QUADS);
    glColor3ub(238, 238, 236);
    glVertex2f(1.20f, -0.55f);
    glVertex2f(1.70f, -0.55f);
    glVertex2f(1.68f, -0.52f);
    glVertex2f(1.22f, -0.52f);
    glEnd();
}


void BusStopShelter()   // bs_shelter
{
    // Shelter RoofTop
    glBegin(GL_QUADS);
    glColor3ub(37, 68, 123);
    glVertex2f(-1.71f, -0.12f);
    glVertex2f(-1.28f, -0.12f);
    glVertex2f(-1.31f, -0.07f);
    glVertex2f(-1.69f, -0.07f);
    glEnd();

    // Shelter Glass
    glBegin(GL_QUADS);
    glColor3ub(120, 212, 252);
    glVertex2f(-1.67f, -0.36f);
    glVertex2f(-1.32f, -0.36f);
    glVertex2f(-1.32f, -0.12f);
    glVertex2f(-1.67f, -0.12f);
    glEnd();

    // Shelter Left post
    glBegin(GL_QUADS);
    glColor3ub(28, 41, 76);
    glVertex2f(-1.69f, -0.37f);
    glVertex2f(-1.67f, -0.37f);
    glVertex2f(-1.67f, -0.12f);
    glVertex2f(-1.69f, -0.12f);
    glEnd();

    // Shelter Right post
    glBegin(GL_QUADS);
    glColor3ub(28, 41, 76);
    glVertex2f(-1.32f, -0.37f);
    glVertex2f(-1.30f, -0.37f);
    glVertex2f(-1.30f, -0.12f);
    glVertex2f(-1.32f, -0.12f);
    glEnd();
}


void BusStopSeat()      // bs_seat
{
    // Shelter Seat
    glBegin(GL_QUADS);
    glColor3ub(179, 106, 41);
    glVertex2f(-1.64f, -0.30f);
    glVertex2f(-1.37f, -0.30f);
    glVertex2f(-1.37f, -0.28f);
    glVertex2f(-1.64f, -0.28f);
    glEnd();

    // Shelter Seat Base
    glBegin(GL_QUADS);
    glColor3ub(179, 106, 41);
    glVertex2f(-1.65f, -0.34f);
    glVertex2f(-1.36f, -0.34f);
    glVertex2f(-1.36f, -0.32f);
    glVertex2f(-1.65f, -0.32f);
    glEnd();

    // Shelter Seat Leg
    glBegin(GL_LINES);
    glColor3ub(179, 106, 41);
    glVertex2f(-1.62f, -0.30f);
    glVertex2f(-1.62f, -0.37f);
    glVertex2f(-1.39f, -0.30f);
    glVertex2f(-1.39f, -0.37f);
    glEnd();
}


void BusStopSign()      // bs_sign
{
    // SignBoard
    glBegin(GL_QUADS);
    glColor3ub(3, 77, 202);
    glVertex2f(-1.27f, -0.21f);
    glVertex2f(-1.15f, -0.21f);
    glVertex2f(-1.15f, -0.09f);
    glVertex2f(-1.27f, -0.09f);
    glEnd();

    // SignBoard Icon
    glBegin(GL_QUADS);
    glColor3ub(238, 238, 236);
    glVertex2f(-1.26f, -0.17f);
    glVertex2f(-1.16f, -0.17f);
    glVertex2f(-1.16f, -0.13f);
    glVertex2f(-1.26f, -0.13f);
    glEnd();

    // SignBoard Pole
    glBegin(GL_QUADS);
    glColor3ub(66, 72, 101);
    glVertex2f(-1.23f, -0.38f);
    glVertex2f(-1.21f, -0.38f);
    glVertex2f(-1.21f, -0.21f);
    glVertex2f(-1.23f, -0.21f);
    glEnd();

    // Bus wheels

    circle(0.012, -1.235, -0.18, 238, 238, 236);
    circle(0.012, -1.185, -0.18, 238, 238, 236);
}


void BusStop()      // bs
{
    // BusStop Shelter
    BusStopShelter();

    // BusStop Seat
    BusStopSeat();

    // BusStop Sign
    BusStopSign();

}


void LampLeft()     // lamp_left
{
    int r = 255, g = 255, b = 255;      // off (white)
    if(lampsOn)
    {
        r = 255; g = 224; b = 102;      // on (yellow)
    }

    // Lamp Base
    glBegin(GL_QUADS);
    glColor3ub(29, 40, 69);
    glVertex2f(-1.18f, -0.39f);
    glVertex2f(-1.11f, -0.39f);
    glVertex2f(-1.12f, -0.36f);
    glVertex2f(-1.17f, -0.36f);
    glEnd();

    // Lamp Pole
    glBegin(GL_QUADS);
    glColor3ub(42, 47, 77);
    glVertex2f(-1.16f, -0.36f);
    glVertex2f(-1.14f, -0.36f);
    glVertex2f(-1.14f, 0.13f);
    glVertex2f(-1.16f, 0.13f);
    glEnd();

    // Lamp Arm
    glBegin(GL_QUADS);
    glColor3ub(42, 47, 77);
    glVertex2f(-1.1446f, 0.1273f);
    glVertex2f(-1.1554f, 0.1327f);
    glVertex2f(-1.1354f, 0.1727f);
    glVertex2f(-1.1246f, 0.1673f);

    glVertex2f(-1.1278f, 0.1644f);
    glVertex2f(-1.1322f, 0.1756f);
    glVertex2f(-1.0822f, 0.1956f);
    glVertex2f(-1.0778f, 0.1844f);
    glEnd();

    // ----- LampHead ------
    // dome
    glBegin(GL_POLYGON);
    glColor3ub(29, 40, 69);
    glVertex2f(-0.9834f, 0.1642f);
    glVertex2f(-0.9842f, 0.1729f);
    glVertex2f(-0.9907f, 0.1821f);
    glVertex2f(-1.0022f, 0.1907f);
    glVertex2f(-1.0172f, 0.1977f);
    glVertex2f(-1.0340f, 0.2022f);
    glVertex2f(-1.0505f, 0.2036f);
    glVertex2f(-1.0647f, 0.2019f);
    glVertex2f(-1.0750f, 0.1972f);
    glVertex2f(-1.0800f, 0.1900f);
    glEnd();

    // light bowl
    glBegin(GL_POLYGON);
    glColor3ub(r, g, b);
    glVertex2f(-0.9931f, 0.1667f);
    glVertex2f(-0.9964f, 0.1637f);
    glVertex2f(-1.0039f, 0.1623f);
    glVertex2f(-1.0148f, 0.1627f);
    glVertex2f(-1.0278f, 0.1648f);
    glVertex2f(-1.0412f, 0.1684f);
    glVertex2f(-1.0535f, 0.1731f);
    glVertex2f(-1.0631f, 0.1782f);
    glVertex2f(-1.0690f, 0.1832f);
    glVertex2f(-1.0703f, 0.1875f);
    glEnd();
}


void LampRight()    // lamp_right
{
    int r = 255, g = 255, b = 255;      // off (white)
    if(lampsOn)
    {
        r = 255; g = 224; b = 102;      // on (yellow)
    }

    // Lamp Base
    glBegin(GL_QUADS);
    glColor3ub(29, 40, 69);
    glVertex2f(1.52f, -0.39f);
    glVertex2f(1.58f, -0.39f);
    glVertex2f(1.57f, -0.36f);
    glVertex2f(1.53f, -0.36f);
    glEnd();

    // Lamp Pole
    glBegin(GL_QUADS);
    glColor3ub(42, 47, 77);
    glVertex2f(1.54f, -0.36f);
    glVertex2f(1.56f, -0.36f);
    glVertex2f(1.56f, 0.15f);
    glVertex2f(1.54f, 0.15f);
    glEnd();

        // Lamp Arm
    glBegin(GL_QUADS);
    glColor3ub(42, 47, 77);
    glVertex2f(1.5548f, 0.1536f);
    glVertex2f(1.5452f, 0.1464f);
    glVertex2f(1.5152f, 0.1864f);
    glVertex2f(1.5248f, 0.1936f);

    glVertex2f(1.5200f, 0.1960f);
    glVertex2f(1.5200f, 0.1840f);
    glVertex2f(1.4700f, 0.1840f);
    glVertex2f(1.4700f, 0.1960f);
    glEnd();

    // -------- Lamp Head ---------
    // dome
    glBegin(GL_POLYGON);
    glColor3ub(29, 40, 69);
    glVertex2f(1.4700f, 0.1900f);
    glVertex2f(1.4650f, 0.1972f);
    glVertex2f(1.4547f, 0.2019f);
    glVertex2f(1.4405f, 0.2036f);
    glVertex2f(1.4240f, 0.2022f);
    glVertex2f(1.4072f, 0.1977f);
    glVertex2f(1.3922f, 0.1907f);
    glVertex2f(1.3807f, 0.1821f);
    glVertex2f(1.3742f, 0.1729f);
    glVertex2f(1.3734f, 0.1642f);
    glEnd();

    // light bowl
    glBegin(GL_POLYGON);
    glColor3ub(r, g, b);
    glVertex2f(1.4603f, 0.1875f);
    glVertex2f(1.4590f, 0.1832f);
    glVertex2f(1.4531f, 0.1782f);
    glVertex2f(1.4435f, 0.1731f);
    glVertex2f(1.4312f, 0.1684f);
    glVertex2f(1.4178f, 0.1648f);
    glVertex2f(1.4048f, 0.1627f);
    glVertex2f(1.3939f, 0.1623f);
    glVertex2f(1.3864f, 0.1637f);
    glVertex2f(1.3831f, 0.1667f);
    glEnd();
}


void StreetLamps()      // lamp
{
    // ---------- Left Lamp --------------
    LampLeft();

    // ---------- Right Lamp --------------
    LampRight();
}


void TrafficLight()     // tl
{
    // Base
    glBegin(GL_QUADS);
    glColor3ub(29, 40, 69);
    glVertex2f(1.27f, -0.39f);
    glVertex2f(1.34f, -0.39f);
    glVertex2f(1.33f, -0.36f);
    glVertex2f(1.28f, -0.36f);
    glEnd();

    // Pole
    glBegin(GL_QUADS);
    glColor3ub(42, 47, 77);
    glVertex2f(1.29f, -0.38f);
    glVertex2f(1.31f, -0.38f);
    glVertex2f(1.31f, -0.16f);
    glVertex2f(1.29f, -0.16f);
    glEnd();

    // Housing
    glBegin(GL_QUADS);
    glColor3ub(42, 47, 77);
    glVertex2f(1.26f, -0.16f);
    glVertex2f(1.35f, -0.16f);
    glVertex2f(1.35f, 0.06f);
    glVertex2f(1.26f, 0.06f);
    glEnd();

    // Lights
    circle(0.03, 1.30,  0.02, 224, 43, 43);
    circle(0.03, 1.30, -0.05, 255, 211, 74);
    circle(0.03, 1.30, -0.12, 31, 209, 74);
    }

void Shop()     // shop
{
    // wall
    glBegin(GL_QUADS);
    glColor3ub(211, 200, 194);
    glVertex2f(1.61f, -0.36f);
    glVertex2f(1.87f, -0.36f);
    glVertex2f(1.87f, -0.15f);
    glVertex2f(1.61f, -0.15f);
    glEnd();

    // shop glass
    glBegin(GL_QUADS);
    glColor3ub(115, 211, 254);
    glVertex2f(1.64f, -0.33f);
    glVertex2f(1.84f, -0.33f);
    glVertex2f(1.84f, -0.18f);
    glVertex2f(1.64f, -0.18f);
    glEnd();

    // roof base
    glBegin(GL_QUADS);
    glColor3ub(246, 244, 244);
    glVertex2f(1.58f, -0.15f);
    glVertex2f(1.85f, -0.15f);
    glVertex2f(1.83f, -0.07f);
    glVertex2f(1.60f, -0.07f);
    glEnd();

    // pattern1
    glBegin(GL_QUADS);
    glColor3ub(238, 56, 64);
    glVertex2f(1.58f, -0.15f);
    glVertex2f(1.614f, -0.15f);
    glVertex2f(1.614f, -0.07f);
    glVertex2f(1.58f, -0.07f);
    glEnd();

    // pattern2
    glBegin(GL_QUADS);
    glColor3ub(238, 56, 64);
    glVertex2f(1.648f, -0.15f);
    glVertex2f(1.682f, -0.15f);
    glVertex2f(1.682f, -0.07f);
    glVertex2f(1.648f, -0.07f);
    glEnd();

    // pattern3
    glBegin(GL_QUADS);
    glColor3ub(238, 56, 64);
    glVertex2f(1.716f, -0.15f);
    glVertex2f(1.75f, -0.15f);
    glVertex2f(1.75f, -0.07f);
    glVertex2f(1.716f, -0.07f);
    glEnd();

    // pattern4
    glBegin(GL_QUADS);
    glColor3ub(238, 56, 64);
    glVertex2f(1.784f, -0.15f);
    glVertex2f(1.818f, -0.15f);
    glVertex2f(1.818f, -0.07f);
    glVertex2f(1.784f, -0.07f);
    glEnd();

}


void Bench()    // bench
{
    // BenchBack
    glBegin(GL_QUADS);
    glColor3ub(194, 114, 44);
    glVertex2f(0.59f, -0.28f);
    glVertex2f(0.84f, -0.28f);
    glVertex2f(0.84f, -0.25f);
    glVertex2f(0.59f, -0.25f);
    glEnd();

    // BenchSeat
    glBegin(GL_QUADS);
    glColor3ub(194, 114, 44);
    glVertex2f(0.59f, -0.32f);
    glVertex2f(0.84f, -0.32f);
    glVertex2f(0.84f, -0.30f);
    glVertex2f(0.59f, -0.30f);
    glEnd();

    // BenchLegs
    glBegin(GL_LINES);
    glColor3ub(25, 35, 57);
    glVertex2f(0.62f, -0.32f);
    glVertex2f(0.62f, -0.38f);
    glVertex2f(0.82f, -0.32f);
    glVertex2f(0.82f, -0.38f);
    glEnd();
}


void Bin()      // bin
{
    // BinBody
    glBegin(GL_QUADS);
    glColor3ub(5, 115, 50);
    glVertex2f(0.90f, -0.38f);
    glVertex2f(1.00f, -0.38f);
    glVertex2f(1.02f, -0.24f);
    glVertex2f(0.89f, -0.24f);
    glEnd();

    // BinLid
    glBegin(GL_QUADS);
    glColor3ub(5, 115, 50);
    glVertex2f(0.88f, -0.24f);
    glVertex2f(1.03f, -0.24f);
    glVertex2f(1.03f, -0.21f);
    glVertex2f(0.88f, -0.21f);
    glEnd();

    // Bin Symbol
    circle(0.035, 0.95, -0.31, 255, 255, 255);
}


void Bus()  // bus
{
    // BusBody
    glBegin(GL_QUADS);
    glColor3ub(221, 31, 39);
    glVertex2f(-0.98f, -0.41f);
    glVertex2f(-0.35f, -0.41f);
    glVertex2f(-0.35f, -0.19f);
    glVertex2f(-0.98f, -0.19f);
    glEnd();

    // BusWin1
    glBegin(GL_QUADS);
    glColor3ub(128, 217, 253);
    glVertex2f(-0.95f, -0.30f);
    glVertex2f(-0.87f, -0.30f);
    glVertex2f(-0.87f, -0.23f);
    glVertex2f(-0.95f, -0.23f);
    glEnd();

    // BusWin2
    glBegin(GL_QUADS);
    glColor3ub(128, 217, 253);
    glVertex2f(-0.85f, -0.30f);
    glVertex2f(-0.76f, -0.30f);
    glVertex2f(-0.76f, -0.23f);
    glVertex2f(-0.85f, -0.23f);
    glEnd();

    // BusWin3
    glBegin(GL_QUADS);
    glColor3ub(128, 217, 253);
    glVertex2f(-0.74f, -0.30f);
    glVertex2f(-0.65f, -0.30f);
    glVertex2f(-0.65f, -0.23f);
    glVertex2f(-0.74f, -0.23f);
    glEnd();

    // BusWin4
    glBegin(GL_QUADS);
    glColor3ub(128, 217, 253);
    glVertex2f(-0.63f, -0.30f);
    glVertex2f(-0.53f, -0.30f);
    glVertex2f(-0.53f, -0.23f);
    glVertex2f(-0.63f, -0.23f);
    glEnd();

    // BusWin5
    glBegin(GL_QUADS);
    glColor3ub(128, 217, 253);
    glVertex2f(-0.51f, -0.30f);
    glVertex2f(-0.44f, -0.30f);
    glVertex2f(-0.44f, -0.23f);
    glVertex2f(-0.51f, -0.23f);
    glEnd();

    // BusDoor
    glBegin(GL_QUADS);
    glColor3ub(145, 151, 160);
    glVertex2f(-0.41f, -0.30f);
    glVertex2f(-0.38f, -0.30f);
    glVertex2f(-0.38f, -0.23f);
    glVertex2f(-0.41f, -0.23f);
    glEnd();

    // Bus Wheel

    circle(0.04, -0.84, -0.39, 28, 28, 40); // Tyer-1
    circle(0.04, -0.50, -0.39, 28, 28, 40); // Tyer-2
    circle(0.02, -0.84, -0.39, 255, 255, 255);  // Rim1
    circle(0.02, -0.50, -0.39, 255, 255, 255);  // Rim2
}


void Car1()  // car1
{
    // CarBody
    glBegin(GL_QUADS);
    glColor3ub(12, 79, 190);
    glVertex2f(0.15f, -0.40f);
    glVertex2f(0.64f, -0.40f);
    glVertex2f(0.64f, -0.32f);
    glVertex2f(0.15f, -0.32f);
    glEnd();

    // CarCabin
    glBegin(GL_QUADS);
    glColor3ub(12, 79, 190);
    glVertex2f(0.26f, -0.32f);
    glVertex2f(0.58f, -0.32f);
    glVertex2f(0.49f, -0.26f);
    glVertex2f(0.34f, -0.26f);
    glEnd();

    // CarWin1
    glBegin(GL_POLYGON);
    glColor3ub(133, 221, 253);
    glVertex2f(0.32f, -0.32f);
    glVertex2f(0.40f, -0.32f);
    glVertex2f(0.40f, -0.28f);
    glVertex2f(0.33f, -0.28f);
    glEnd();

    // CarWin2
    glBegin(GL_POLYGON);
    glColor3ub(133, 221, 253);
    glVertex2f(0.42f, -0.32f);
    glVertex2f(0.52f, -0.32f);
    glVertex2f(0.50f, -0.28f);
    glVertex2f(0.42f, -0.28f);
    glEnd();

    // Car Wheel
    circle(0.04, 0.25, -0.40, 28, 28, 40);  // Tyer-1
    circle(0.04, 0.54, -0.40, 28, 28, 40);  // Tyer-2
    circle(0.02, 0.25, -0.40, 255, 255, 255);   // rim1
    circle(0.02, 0.54, -0.40, 255, 255, 255);   // rim2

    // Car Light

    circle(0.015, 0.62, -0.36, 236, 6, 18);  // headlight

    circle(0.015, 0.17, -0.36, 255, 224, 102); // BackLight

    // BackLight Body
    glBegin(GL_QUADS);
    glColor3ub(255, 224, 102);
    glVertex2f(0.15f, -0.345f);
    glVertex2f(0.17f, -0.345f);
    glVertex2f(0.17f, -0.375f);
    glVertex2f(0.15f, -0.375f);
    glEnd();
}


void Car2()  // car2
{
    // CarBody
    glBegin(GL_QUADS);
    glColor3ub(85, 107, 47);
    glVertex2f(0.15f, -0.40f);
    glVertex2f(0.64f, -0.40f);
    glVertex2f(0.64f, -0.32f);
    glVertex2f(0.15f, -0.32f);
    glEnd();

    // CarCabin
    glBegin(GL_QUADS);
    glColor3ub(85, 107, 47);
    glVertex2f(0.26f, -0.32f);
    glVertex2f(0.58f, -0.32f);
    glVertex2f(0.49f, -0.26f);
    glVertex2f(0.34f, -0.26f);
    glEnd();

    // CarWin1
    glBegin(GL_POLYGON);
    glColor3ub(133, 221, 253);
    glVertex2f(0.32f, -0.32f);
    glVertex2f(0.40f, -0.32f);
    glVertex2f(0.40f, -0.28f);
    glVertex2f(0.33f, -0.28f);
    glEnd();

    // CarWin2
    glBegin(GL_POLYGON);
    glColor3ub(133, 221, 253);
    glVertex2f(0.42f, -0.32f);
    glVertex2f(0.52f, -0.32f);
    glVertex2f(0.50f, -0.28f);
    glVertex2f(0.42f, -0.28f);
    glEnd();

    // Car Wheel
    circle(0.04, 0.25, -0.40, 28, 28, 40);  // Tyer-1
    circle(0.04, 0.54, -0.40, 28, 28, 40);  // Tyer-2
    circle(0.02, 0.25, -0.40, 255, 255, 255);   // rim1
    circle(0.02, 0.54, -0.40, 255, 255, 255);   // rim2

    // Car Light
    circle(0.015, 0.62, -0.36, 255, 224, 102);  // headlight
    circle(0.015, 0.17, -0.36, 236, 6, 18);     // BackLight

    // BackLight Body
    glBegin(GL_QUADS);
    glColor3ub(236, 6, 18);
    glVertex2f(0.15f, -0.345f);
    glVertex2f(0.17f, -0.345f);
    glVertex2f(0.17f, -0.375f);
    glVertex2f(0.15f, -0.375f);
    glEnd();
}





void BusDrive()     // uBus
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(moveBus, -0.03f, 0.0f);
    Bus();
    glPopMatrix();
}

void Car2Drive()     // uCar2
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(moveCar2, -0.04f, 0.0f);
    Car2();
    glPopMatrix();
}


void uBus(int value)    // update bus
{
    moveBus += busSpeed;
    if(moveBus > 3.0f)
    {
        moveBus = -1.7f;
    }
    glutPostRedisplay();
    glutTimerFunc(20, uBus, 0);
}

void uCar2(int value)    // update car
{
    moveCar2 += car2Speed;
    if(moveCar2 > 1.9f)
    {
        moveCar2 = -2.7f;
    }
    glutPostRedisplay();
    glutTimerFunc(20, uCar2, 0);
}


void Car1Drive()     // uCar1
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(moveCar1, -0.11f, 0.0f);
    Car1();
    glPopMatrix();
}

void uCar1(int value)    // update car (right to left)
{
    if(moveCar1 < -2.7f)
    {
        moveCar1 = 1.9f;
    }
    moveCar1 -= car1Speed;
    glutPostRedisplay();
    glutTimerFunc(20, uCar1, 0);
}


void Sun()  // sun
{
    int r = 255, g = 211, b = 74;       // sun (day yellow)
    if(isNight)
    {
        r = 240; g = 243; b = 250;      // moon (night white)
    }
    circle(0.12, 0.85, 0.35, r, g, b);
}


void Cloud1()   // cld1
{
    int r = 247, g = 250, b = 255;      // day (white)
    if(isNight)
    {
        r = 42; g = 82; b = 168;        // night (soft blue)
    }

    circle(0.06, -1.72, 0.35, r, g, b);
    circle(0.08, -1.59, 0.40, r, g, b);
    circle(0.07, -1.45, 0.37, r, g, b);
    glBegin(GL_QUADS);  // cloud1Base
    glColor3ub(r, g, b);
    glVertex2f(-1.72f, 0.29f);
    glVertex2f(-1.45f, 0.3f);
    glVertex2f(-1.51f, 0.40f);
    glVertex2f(-1.67f, 0.37f);
    glEnd();
}

void Cloud2()   // cld2
{
    int r = 247, g = 250, b = 255;      // day (white)
    if(isNight)
    {
        r = 42; g = 82; b = 168;        // night (soft blue)
    }

    circle(0.04, 0.08, 0.35, r, g, b);
    circle(0.07, 0.21, 0.40, r, g, b);
    circle(0.05, 0.36, 0.35, r, g, b);
    glBegin(GL_QUADS);  // cloud2Base
    glColor3ub(r, g, b);
    glVertex2f(0.08f, 0.31f);
    glVertex2f(0.36f, 0.3f);
    glVertex2f(0.36f, 0.4f);
    glVertex2f(0.08f, 0.38f);
    glEnd();
}

void Cloud3()   // cld3
{
    int r = 247, g = 250, b = 255;      // day (white)
    if(isNight)
    {
        r = 42; g = 82; b = 168;        // night (soft blue)
    }

    circle(0.06, 1.41, 0.35, r, g, b);
    circle(0.08, 1.54, 0.40, r, g, b);
    circle(0.06, 1.70, 0.35, r, g, b);
    glBegin(GL_QUADS);  // cloud3Base
    glColor3ub(r, g, b);
    glVertex2f(1.41f, 0.29f);
    glVertex2f(1.7f, 0.29f);
    glVertex2f(1.7f, 0.41f);
    glVertex2f(1.40f, 0.409f);
    glEnd();
}


void Clouds()   // cld
{
    // cloud1
    Cloud1();

    // cloud2
    Cloud2();

    // cloud3
    Cloud3();
}


void Cloud1Drift()  // cloud1 drifting animation
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(moveCloud1, 0.075f, 0.0f);
    Cloud1();
    glPopMatrix();
}

void Cloud2Drift()  // cloud2 drifting animation
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(moveCloud2, 0.07f, 0.0f);
    Cloud2();
    glPopMatrix();
}

void Cloud3Drift()  // cloud3 drifting animation
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(moveCloud3, 0.08f, 0.0f);
    Cloud3();
    glPopMatrix();
}

void CloudsDrift()  // uClouds
{                   // all clouds drifting
    Cloud1Drift();
    Cloud2Drift();
    Cloud3Drift();
}

void uCloud1(int value) // update cloud1
{
    moveCloud1 += cloud1Speed;
    if(moveCloud1 > 3.8f)
    {
        moveCloud1 = -0.65f;
    }
    glutPostRedisplay();
    glutTimerFunc(20, uCloud1, 0);
}

void uCloud2(int value) // update cloud2
{
    moveCloud2 += cloud2Speed;
    if(moveCloud2 > 2.0f)
    {
        moveCloud2 = -2.45f;
    }
    glutPostRedisplay();
    glutTimerFunc(20, uCloud2, 0);
}

void uCloud3(int value) // update cloud3
{
    moveCloud3 += cloud3Speed;
    if(moveCloud3 > 0.7f)
    {
        moveCloud3 = -3.8f;
    }
    glutPostRedisplay();
    glutTimerFunc(20, uCloud3, 0);
}


void uDayNight(int value)   // uDayNight
{                           // automatic day-to-night cycle
    if(autoCycle)
    {
        isNight = !isNight;
        beaconOn = isNight;
        towerLightsOn = isNight;
        buildingWindowsOn = isNight;
        lampsOn = isNight;
        glutPostRedisplay();
    }
    glutTimerFunc(5000, uDayNight, 0);
}



void handleMouse(int button, int state, int x, int y) {     // handle_mouse
    if (button == GLUT_LEFT_BUTTON)
        {
            busSpeed += 0.005f;
            car1Speed += 0.005f;
            car2Speed += 0.005f;
            cloud1Speed += 0.005f;
            cloud2Speed += 0.005f;
            cloud3Speed += 0.005f;
        }
    if (button == GLUT_RIGHT_BUTTON)
        {
            busSpeed -= 0.005f;
            car1Speed -= 0.005f;
            car2Speed -= 0.005f;
            cloud1Speed -= 0.005f;
            cloud2Speed -= 0.005f;
            cloud3Speed -= 0.005f;
        }
    glutPostRedisplay();
}


void handleKeypress(unsigned char key, int x, int y) {      // handle_key
    switch (key)
    {
        case 'b':   // tower beacon
            beaconOn = !beaconOn;
            break;
        case 't':   // tower windows
            towerLightsOn = !towerLightsOn;
            break;
        case 'w':   // building 3 & 6 windows
            buildingWindowsOn = !buildingWindowsOn;
            break;
        case 'l':   // both street lamps
            lampsOn = !lampsOn;
            break;
        case 'n':   // turn into night and all lights on at once
            autoCycle = false;
            isNight = true;
            beaconOn = true;
            towerLightsOn = true;
            buildingWindowsOn = true;
            lampsOn = true;
            break;
        case 'd':   // turn into day and all lights off at once
            autoCycle = false;
            isNight = false;
            beaconOn = false;
            towerLightsOn = false;
            buildingWindowsOn = false;
            lampsOn = false;
            break;
        case 'c':   // toggle automatic day-to-night cycle on or off
            autoCycle = !autoCycle;
            break;
    }
    glutPostRedisplay();
}

void display() {
	glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
	glClear(GL_COLOR_BUFFER_BIT);
    Sky();
    Sun();
    CloudsDrift();
    SkylineBuildings();
    Bushes();
    SideWalk();
    Road();
    LaneDashes();
    ZebraCrossWalk();
    BusStop();
    StreetLamps();
    TrafficLight();
    Shop();
    Trees();
    Bench();
    Bin();
    BusDrive();
    Car2Drive();
    Car1Drive();

	glFlush();
	glutSwapBuffers();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(1600, 450);
    glutCreateWindow("2D CityScape: A day to night Journey");
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-2, 2, -0.5625, 0.5625);
    glMatrixMode(GL_MODELVIEW);
    glutDisplayFunc(display);
    glutTimerFunc(20, uBus, 0);
    glutTimerFunc(20, uCar2, 0);
    glutTimerFunc(20, uCar1, 0);
    glutTimerFunc(20, uCloud1, 0);
    glutTimerFunc(20, uCloud2, 0);
    glutTimerFunc(20, uCloud3, 0);
    glutTimerFunc(5000, uDayNight, 0);
    glutKeyboardFunc(handleKeypress);
    glutMouseFunc(handleMouse);
    glutMainLoop();
    return 0;
}
