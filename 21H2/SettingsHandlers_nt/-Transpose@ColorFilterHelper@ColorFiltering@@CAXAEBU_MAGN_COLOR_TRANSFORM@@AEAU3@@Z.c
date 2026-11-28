/*
 * XREFs of ?Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z @ 0x1801DC7B4
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1801DB810 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::Transpose(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        struct _MAGN_COLOR_TRANSFORM *a2)
{
  int v2; // xmm1_4
  int v3; // xmm2_4
  int v4; // xmm3_4
  int v5; // xmm4_4
  int v6; // xmm5_4
  int v7; // xmm6_4
  int v8; // xmm7_4
  int v9; // xmm8_4
  int v10; // xmm9_4
  int v11; // xmm10_4
  int v12; // xmm11_4
  int v13; // xmm12_4
  int v14; // xmm13_4
  int v15; // xmm14_4
  int v16; // xmm15_4
  int v17; // xmm0_4
  int v18; // [rsp+0h] [rbp-C8h]
  int v19; // [rsp+4h] [rbp-C4h]
  int v20; // [rsp+8h] [rbp-C0h]
  int v21; // [rsp+Ch] [rbp-BCh]
  int v22; // [rsp+D0h] [rbp+8h]
  int v23; // [rsp+D8h] [rbp+10h]
  int v24; // [rsp+E0h] [rbp+18h]
  int v25; // [rsp+E8h] [rbp+20h]

  v2 = *((_DWORD *)a1 + 10);
  v3 = *((_DWORD *)a1 + 15);
  v4 = *((_DWORD *)a1 + 20);
  v5 = *((_DWORD *)a1 + 1);
  v6 = *((_DWORD *)a1 + 6);
  v7 = *((_DWORD *)a1 + 11);
  v8 = *((_DWORD *)a1 + 16);
  v9 = *((_DWORD *)a1 + 21);
  v10 = *((_DWORD *)a1 + 2);
  v11 = *((_DWORD *)a1 + 7);
  v12 = *((_DWORD *)a1 + 12);
  v13 = *((_DWORD *)a1 + 17);
  v14 = *((_DWORD *)a1 + 22);
  v15 = *((_DWORD *)a1 + 3);
  v16 = *((_DWORD *)a1 + 8);
  v22 = *((_DWORD *)a1 + 5);
  v23 = *((_DWORD *)a1 + 13);
  v24 = *((_DWORD *)a1 + 18);
  v25 = *((_DWORD *)a1 + 23);
  v18 = *((_DWORD *)a1 + 4);
  v19 = *((_DWORD *)a1 + 9);
  v20 = *((_DWORD *)a1 + 14);
  v21 = *((_DWORD *)a1 + 19);
  v17 = *((_DWORD *)a1 + 24);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *((_DWORD *)a2 + 1) = v22;
  *((_DWORD *)a2 + 2) = v2;
  *((_DWORD *)a2 + 3) = v3;
  *((_DWORD *)a2 + 4) = v4;
  *((_DWORD *)a2 + 5) = v5;
  *((_DWORD *)a2 + 6) = v6;
  *((_DWORD *)a2 + 7) = v7;
  *((_DWORD *)a2 + 8) = v8;
  *((_DWORD *)a2 + 9) = v9;
  *((_DWORD *)a2 + 10) = v10;
  *((_DWORD *)a2 + 11) = v11;
  *((_DWORD *)a2 + 12) = v12;
  *((_DWORD *)a2 + 13) = v13;
  *((_DWORD *)a2 + 14) = v14;
  *((_DWORD *)a2 + 15) = v15;
  *((_DWORD *)a2 + 16) = v16;
  *((_DWORD *)a2 + 17) = v23;
  *((_DWORD *)a2 + 18) = v24;
  *((_DWORD *)a2 + 19) = v25;
  *((_DWORD *)a2 + 20) = v18;
  *((_DWORD *)a2 + 21) = v19;
  *((_DWORD *)a2 + 22) = v20;
  *((_DWORD *)a2 + 23) = v21;
  *((_DWORD *)a2 + 24) = v17;
}
