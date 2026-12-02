Vtx bitdw_4_dl_vtx_0[6] = {
	{{ {-2251, -1534, 2764}, 0, {0, 0}, {9, 120, 40, 255} }},
	{{ {-2251, -913, 922}, 0, {6440, 0}, {9, 120, 40, 255} }},
	{{ {-2551, -890, 922}, 0, {6464, 972}, {9, 120, 40, 255} }},
	{{ {-2558, -1534, 2764}, 0, {0, 988}, {0, 120, 42, 255} }},
	{{ {-2251, -1534, 2764}, 0, {0, 0}, {0, 120, 42, 255} }},
	{{ {-2551, -890, 922}, 0, {6464, 972}, {0, 120, 42, 255} }},
};

Gfx bitdw_4_dl_mesh_tri_0[] = {
	gsSPVertex(bitdw_4_dl_vtx_0 + 0, 6, 0),
	gsSP1Triangle(0, 1, 2, 0),
	gsSP1Triangle(3, 4, 5, 0),
	gsSPEndDisplayList(),
};

Vtx bitdw_4_dl_vtx_1[12] = {
	{{ {-2558, -1023, 922}, 0, {990, 990}, {129, 0, 0, 255} }},
	{{ {-2558, -1670, 2830}, 0, {-9072, 990}, {129, 0, 0, 255} }},
	{{ {-2558, -1443, 2798}, 0, {-8900, -86}, {129, 0, 0, 255} }},
	{{ {-2551, -787, 922}, 0, {990, 0}, {129, 4, 1, 255} }},
	{{ {-2558, -1023, 922}, 0, {990, 990}, {129, 4, 1, 255} }},
	{{ {-2558, -1443, 2798}, 0, {-8900, -86}, {129, 4, 1, 255} }},
	{{ {-2251, -1443, 2798}, 0, {-8900, -86}, {127, 0, 1, 255} }},
	{{ {-2251, -1670, 2830}, 0, {-9070, 990}, {127, 0, 1, 255} }},
	{{ {-2243, -811, 922}, 0, {990, 0}, {127, 0, 1, 255} }},
	{{ {-2251, -1670, 2830}, 0, {-9070, 990}, {127, 251, 254, 255} }},
	{{ {-2251, -1023, 922}, 0, {990, 990}, {127, 251, 254, 255} }},
	{{ {-2243, -811, 922}, 0, {990, 0}, {127, 251, 254, 255} }},
};

Gfx bitdw_4_dl_mesh_tri_1[] = {
	gsSPVertex(bitdw_4_dl_vtx_1 + 0, 12, 0),
	gsSP1Triangle(0, 1, 2, 0),
	gsSP1Triangle(3, 4, 5, 0),
	gsSP1Triangle(6, 7, 8, 0),
	gsSP1Triangle(9, 10, 11, 0),
	gsSPEndDisplayList(),
};

Gfx bitdw_4_dl_mesh[] = {
	gsSPClearGeometryMode(G_CULL_BACK),
	gsSPDisplayList(mat_bitdw_WoodenBridgeMaterial),
	gsSPDisplayList(bitdw_4_dl_mesh_tri_0),
	gsSPDisplayList(mat_bitdw_WoodenFenceMaterial),
	gsSPDisplayList(bitdw_4_dl_mesh_tri_1),
	gsDPPipeSync(),
	gsSPSetGeometryMode(G_LIGHTING | G_CULL_BACK),
	gsSPClearGeometryMode(G_TEXTURE_GEN),
	gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT, 0, 0, 0, SHADE, 0, 0, 0, ENVIRONMENT),
	gsSPTexture(65535, 65535, 0, 0, 0),
	gsSPEndDisplayList(),
};
