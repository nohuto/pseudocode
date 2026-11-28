/*
 * XREFs of ?MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1801DBA68
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1801DB810 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::MultiplyFilters(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  float v3; // xmm4_4
  float v4; // xmm3_4
  float v5; // xmm5_4
  float v6; // xmm6_4
  float v7; // xmm9_4
  float v8; // xmm10_4
  float v9; // xmm15_4
  float v10; // xmm11_4
  float v11; // xmm13_4
  float v12; // xmm12_4
  float v13; // xmm14_4
  float v14; // xmm8_4
  float v15; // xmm7_4
  float v16; // xmm0_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm0_4
  float v20; // xmm5_4
  float v21; // xmm1_4
  float v22; // xmm6_4
  float v23; // xmm8_4
  float v24; // xmm4_4
  float v25; // xmm8_4
  float v26; // xmm5_4
  float v27; // xmm8_4
  float v28; // xmm6_4
  float v29; // xmm8_4
  float v30; // xmm7_4
  float v31; // xmm8_4
  float v32; // xmm2_4
  float v33; // xmm5_4
  float v34; // xmm4_4
  float v35; // xmm6_4
  float v36; // xmm0_4
  float v37; // xmm7_4
  float v38; // xmm1_4
  float v39; // xmm8_4
  float v40; // xmm2_4
  float v41; // xmm3_4
  float v42; // xmm4_4
  float v43; // xmm0_4
  float v44; // xmm1_4
  float v45; // xmm2_4
  __int128 v46; // [rsp+8h] [rbp-100h]
  __int128 v47; // [rsp+18h] [rbp-F0h]
  __int128 v48; // [rsp+28h] [rbp-E0h]
  __int128 v49; // [rsp+38h] [rbp-D0h]
  __int128 v50; // [rsp+48h] [rbp-C0h]
  __int128 v51; // [rsp+58h] [rbp-B0h]
  float v52; // [rsp+68h] [rbp-A0h]

  v3 = *((float *)a1 + 1);
  v4 = *((float *)a1 + 2);
  v5 = *((float *)a1 + 3);
  v6 = *((float *)a1 + 4);
  v7 = *((float *)a2 + 9);
  v8 = *((float *)a2 + 14);
  v9 = *((float *)a2 + 7);
  v10 = *((float *)a2 + 8);
  v11 = *((float *)a2 + 13);
  v12 = *((float *)a2 + 19);
  v13 = *((float *)a2 + 24);
  *(float *)&v46 = (float)((float)((float)((float)(*(float *)a2 * *(float *)a1) + (float)(*((float *)a2 + 5) * v3))
                                 + (float)(v4 * *((float *)a2 + 10)))
                         + (float)(v5 * *((float *)a2 + 15)))
                 + (float)(v6 * *((float *)a2 + 20));
  *((float *)&v46 + 1) = (float)((float)((float)((float)(*((float *)a2 + 1) * *(float *)a1)
                                               + (float)(*((float *)a2 + 6) * v3))
                                       + (float)(*((float *)a2 + 11) * v4))
                               + (float)(*((float *)a2 + 16) * v5))
                       + (float)(*((float *)a2 + 21) * v6);
  *((float *)&v46 + 2) = (float)((float)((float)((float)(*((float *)a2 + 2) * *(float *)a1) + (float)(v9 * v3))
                                       + (float)(*((float *)a2 + 12) * v4))
                               + (float)(*((float *)a2 + 17) * v5))
                       + (float)(*((float *)a2 + 22) * v6);
  *((float *)&v46 + 3) = (float)((float)((float)((float)(*((float *)a2 + 3) * *(float *)a1) + (float)(v10 * v3))
                                       + (float)(v11 * v4))
                               + (float)(*((float *)a2 + 18) * v5))
                       + (float)(*((float *)a2 + 23) * v6);
  v14 = *((float *)a1 + 5);
  v15 = *((float *)a1 + 9);
  v16 = v7 * v3;
  v17 = *((float *)a1 + 6);
  v18 = (float)(*((float *)a2 + 4) * *(float *)a1) + v16;
  v19 = v12 * v5;
  v20 = *((float *)a1 + 7);
  v21 = v13 * v6;
  v22 = *((float *)a1 + 8);
  *(float *)&v47 = (float)((float)(v18 + (float)(v8 * v4)) + v19) + v21;
  *((float *)&v47 + 1) = (float)((float)((float)((float)(v14 * *(float *)a2) + (float)(v17 * *((float *)a2 + 5)))
                                       + (float)(v20 * *((float *)a2 + 10)))
                               + (float)(v22 * *((float *)a2 + 15)))
                       + (float)(v15 * *((float *)a2 + 20));
  *((float *)&v47 + 2) = (float)((float)((float)((float)(v14 * *((float *)a2 + 1)) + (float)(v17 * *((float *)a2 + 6)))
                                       + (float)(v20 * *((float *)a2 + 11)))
                               + (float)(v22 * *((float *)a2 + 16)))
                       + (float)(v15 * *((float *)a2 + 21));
  *((float *)&v47 + 3) = (float)((float)((float)((float)(v14 * *((float *)a2 + 2)) + (float)(v17 * v9))
                                       + (float)(v20 * *((float *)a2 + 12)))
                               + (float)(v22 * *((float *)a2 + 17)))
                       + (float)(v15 * *((float *)a2 + 22));
  *(float *)&v48 = (float)((float)((float)((float)(v14 * *((float *)a2 + 3)) + (float)(v17 * v10)) + (float)(v20 * v11))
                         + (float)(v22 * *((float *)a2 + 18)))
                 + (float)(v15 * *((float *)a2 + 23));
  v23 = (float)(v14 * *((float *)a2 + 4)) + (float)(v17 * v7);
  v24 = *((float *)a1 + 10);
  v25 = v23 + (float)(v20 * v8);
  v26 = *((float *)a1 + 11);
  v27 = v25 + (float)(v22 * v12);
  v28 = *((float *)a1 + 12);
  v29 = v27 + (float)(v15 * v13);
  v30 = *((float *)a1 + 13);
  *((float *)&v48 + 1) = v29;
  v31 = *((float *)a1 + 14);
  *((float *)&v48 + 2) = (float)((float)((float)((float)(*(float *)a2 * v24) + (float)(*((float *)a2 + 5) * v26))
                                       + (float)(*((float *)a2 + 10) * v28))
                               + (float)(*((float *)a2 + 15) * v30))
                       + (float)(*((float *)a2 + 20) * v31);
  *((float *)&v48 + 3) = (float)((float)((float)((float)(*((float *)a2 + 1) * v24) + (float)(*((float *)a2 + 6) * v26))
                                       + (float)(*((float *)a2 + 11) * v28))
                               + (float)(*((float *)a2 + 16) * v30))
                       + (float)(*((float *)a2 + 21) * v31);
  *(float *)&v49 = (float)((float)((float)((float)(*((float *)a2 + 2) * v24) + (float)(v9 * v26))
                                 + (float)(*((float *)a2 + 12) * v28))
                         + (float)(*((float *)a2 + 17) * v30))
                 + (float)(*((float *)a2 + 22) * v31);
  *((float *)&v49 + 1) = (float)((float)((float)((float)(*((float *)a2 + 3) * v24) + (float)(v10 * v26))
                                       + (float)(v11 * v28))
                               + (float)(*((float *)a2 + 18) * v30))
                       + (float)(*((float *)a2 + 23) * v31);
  v32 = (float)((float)(*((float *)a2 + 4) * v24) + (float)(v7 * v26)) + (float)(v8 * v28);
  v33 = *((float *)a1 + 16);
  v34 = *((float *)a1 + 15);
  v35 = *((float *)a1 + 17);
  v36 = v12 * v30;
  v37 = *((float *)a1 + 18);
  v38 = v13 * v31;
  v39 = *((float *)a1 + 19);
  *((float *)&v49 + 2) = (float)(v32 + v36) + v38;
  *((float *)&v49 + 3) = (float)((float)((float)((float)(*(float *)a2 * v34) + (float)(*((float *)a2 + 5) * v33))
                                       + (float)(*((float *)a2 + 10) * v35))
                               + (float)(*((float *)a2 + 15) * v37))
                       + (float)(*((float *)a2 + 20) * v39);
  *(float *)&v50 = (float)((float)((float)((float)(*((float *)a2 + 1) * v34) + (float)(*((float *)a2 + 6) * v33))
                                 + (float)(*((float *)a2 + 11) * v35))
                         + (float)(*((float *)a2 + 16) * v37))
                 + (float)(*((float *)a2 + 21) * v39);
  *((float *)&v50 + 1) = (float)((float)((float)((float)(*((float *)a2 + 2) * v34) + (float)(v9 * v33))
                                       + (float)(*((float *)a2 + 12) * v35))
                               + (float)(*((float *)a2 + 17) * v37))
                       + (float)(*((float *)a2 + 22) * v39);
  *((float *)&v50 + 2) = (float)((float)((float)((float)(*((float *)a2 + 3) * v34) + (float)(v10 * v33))
                                       + (float)(v11 * v35))
                               + (float)(*((float *)a2 + 18) * v37))
                       + (float)(*((float *)a2 + 23) * v39);
  v40 = (float)((float)(*((float *)a2 + 4) * v34) + (float)(v7 * v33)) + (float)(v8 * v35);
  v41 = *((float *)a1 + 21);
  v42 = *((float *)a1 + 24);
  v43 = *((float *)a1 + 20);
  v44 = *((float *)a1 + 22);
  *((float *)&v50 + 3) = (float)(v40 + (float)(v12 * v37)) + (float)(v13 * v39);
  v45 = *((float *)a1 + 23);
  *(float *)&v51 = (float)((float)((float)((float)(*(float *)a2 * v43) + (float)(*((float *)a2 + 5) * v41))
                                 + (float)(*((float *)a2 + 10) * v44))
                         + (float)(*((float *)a2 + 15) * v45))
                 + (float)(*((float *)a2 + 20) * v42);
  *((float *)&v51 + 1) = (float)((float)((float)((float)(*((float *)a2 + 1) * v43) + (float)(*((float *)a2 + 6) * v41))
                                       + (float)(*((float *)a2 + 11) * v44))
                               + (float)(*((float *)a2 + 16) * v45))
                       + (float)(*((float *)a2 + 21) * v42);
  *((float *)&v51 + 2) = (float)((float)((float)((float)(*((float *)a2 + 2) * v43) + (float)(v9 * v41))
                                       + (float)(*((float *)a2 + 12) * v44))
                               + (float)(*((float *)a2 + 17) * v45))
                       + (float)(*((float *)a2 + 22) * v42);
  *((float *)&v51 + 3) = (float)((float)((float)((float)(*((float *)a2 + 3) * v43) + (float)(v10 * v41))
                                       + (float)(v11 * v44))
                               + (float)(*((float *)a2 + 18) * v45))
                       + (float)(*((float *)a2 + 23) * v42);
  v52 = (float)((float)((float)((float)(*((float *)a2 + 4) * v43) + (float)(v7 * v41)) + (float)(v8 * v44))
              + (float)(v12 * v45))
      + (float)(v13 * v42);
  *(_OWORD *)a3 = v46;
  *((_OWORD *)a3 + 1) = v47;
  *((_OWORD *)a3 + 2) = v48;
  *((_OWORD *)a3 + 3) = v49;
  *((_OWORD *)a3 + 4) = v50;
  *((_OWORD *)a3 + 5) = v51;
  *((float *)a3 + 24) = v52;
}
