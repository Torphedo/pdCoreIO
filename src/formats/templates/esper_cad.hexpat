struct vec3f {
    float x [[color("FF0000")]];
    float y [[color("00FF00")]];
    float z [[color("0000FF")]];
};

struct Quad {
    u8 flags;
    u8 unk1[3];
    s32 unk2[8];
    u32 vertices[4];
    s16 unk3[4];
    s8 unk4[24];
};

struct Path {
    vec3f start, end;
    u32 connectionIndices[2];
    u32 flags;
    u8 flags2[8];
};

struct UnkRecord1 {
    vec3f point;
    u32 unk1, unk2;
    float unk3;
};

struct UnkRecord2 {
    vec3f point;
    u32 unk1;
};

struct RouteMatrix {
    u32 indices[128 * 128];
};

struct CADHeader {
    u32 vertexCount;
    vec3f vertices[1000];
    u32 quadCount;
    Quad quads[0x80];
    u32 pathCount;
    Path paths[0x200];
    u32 unkCount1;
    UnkRecord1 unk1[30];
    u32 unkCount2;
    UnkRecord2 unk2[30];
    
    RouteMatrix routeMatrices[5];
};

CADHeader header @ 0;