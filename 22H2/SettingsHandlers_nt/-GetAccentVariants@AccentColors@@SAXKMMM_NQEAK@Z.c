/*
 * XREFs of ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x180212370
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180103F80 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18021128C (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x180211444 (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 *     GetBelowAndAboveHuesFromTable @ 0x1802121C4 (GetBelowAndAboveHuesFromTable.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

void __fastcall AccentColors::GetAccentVariants(
        AccentColorUtils *this,
        float a2,
        float a3,
        float a4,
        bool a5,
        char *a6)
{
  float v6; // xmm5_4
  unsigned int v8; // edi
  double v10; // xmm1_8
  float v11; // xmm4_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  __int64 v19; // rax
  AccentColorUtils *v20; // rcx
  int v21; // r10d
  float *v22; // r8
  unsigned int v23; // r11d
  float v24; // xmm2_4
  float v25; // xmm1_4
  __int64 v26; // rax
  AccentColorUtils *v27; // rcx
  float v28; // xmm0_4
  float v29; // xmm6_4
  float *v30; // r8
  float v31; // xmm2_4
  int v32; // r10d
  __int64 v33; // r8
  float v34; // [rsp+28h] [rbp-E0h] BYREF
  float v35; // [rsp+2Ch] [rbp-DCh] BYREF
  float v36; // [rsp+30h] [rbp-D8h] BYREF
  __m128 v37; // [rsp+38h] [rbp-D0h]
  __int128 v38; // [rsp+48h] [rbp-C0h]
  __int64 v39; // [rsp+58h] [rbp-B0h]
  _BYTE v40[4]; // [rsp+64h] [rbp-A4h]
  __m128 v41; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+78h] [rbp-90h]
  __int64 v43; // [rsp+88h] [rbp-80h]
  __m128 v44; // [rsp+98h] [rbp-70h]
  __int128 v45; // [rsp+A8h] [rbp-60h]
  __int64 v46; // [rsp+B8h] [rbp-50h]
  __m128 v47; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v48; // [rsp+D8h] [rbp-30h]
  __int64 v49; // [rsp+E8h] [rbp-20h]

  v6 = a4;
  v8 = (unsigned int)this;
  if ( a4 < 0.25 )
    goto LABEL_28;
  v10 = 1.0 - a4;
  if ( v10 >= 0.25 && a3 >= 0.15000001 )
  {
    v43 = 0LL;
    v41 = 0LL;
    v49 = 0LL;
    v42 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    GetBelowAndAboveHuesFromTable(a2, (__int64)&v41, (__int64)&v47);
    v45 = v48;
    v46 = v49;
    v44 = v47;
    v37 = v41;
    v11 = _mm_shuffle_ps(v44, v44, 85).m128_f32[0];
    v39 = v43;
    v38 = v42;
    if ( a2 <= v11 )
      v12 = v44.m128_f32[1];
    else
      v12 = v11 + 1.0;
    if ( v41.m128_f32[1] <= a2 )
      v13 = v37.m128_f32[1];
    else
      v13 = v41.m128_f32[1] - 1.0;
    v14 = v12 - a2;
    v15 = a2 - v13;
    v16 = v14 + (float)(a2 - v13);
    if ( (float)(v14 + v15) == 0.0 )
    {
      v17 = FLOAT_1_0;
      v18 = 0.0;
    }
    else
    {
      v17 = v14 / v16;
      v18 = v15 / v16;
    }
    v19 = 0LL;
    v44 = 0LL;
    v46 = 0LL;
    v45 = 0LL;
    do
    {
      *(float *)((char *)&v45 + v19) = (float)(v17 * *(float *)((char *)&v42 + v19))
                                     + (float)(v18 * *(float *)((char *)&v48 + v19));
      v19 += 4LL;
    }
    while ( v19 < 24 );
    v37 = v44;
    v39 = v46;
    v38 = v45;
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)v8, &v36, &v35, &v34);
    v22 = (float *)&unk_1802E7358;
    v23 = v21;
    do
    {
      if ( v23 == 3 )
      {
        *(_DWORD *)((char *)v22 + a6 - (char *)&unk_1802E7358) = v8;
        v21 = -1;
      }
      else
      {
        v24 = fminf(v34 + *v22, 1.0);
        if ( v24 <= 0.0 )
          v24 = 0.0;
        v25 = fminf(v35 + *((float *)&v38 + v23 + v21), 1.0);
        if ( v25 <= 0.0 )
          v25 = 0.0;
        AccentColorUtils::HSLtoRGB(v20, v25, v24, 0.25);
      }
      ++v23;
      ++v22;
    }
    while ( v23 < 7 );
    return;
  }
  if ( a4 < 0.25 )
  {
LABEL_28:
    v6 = FLOAT_0_25;
  }
  else if ( v10 < 0.25 )
  {
    v6 = FLOAT_0_75;
  }
  v26 = 0LL;
  *(_QWORD *)&v42 = 0LL;
  DWORD2(v42) = 0;
  v41 = 0LL;
  LODWORD(v27) = 0;
  do
  {
    v27 = (AccentColorUtils *)(unsigned int)((_DWORD)v27 + 1);
    v28 = (float)((float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v6) & _xmm)
                        + COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v6) & _xmm))
                + (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v6) & _xmm)
                        + COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v6) & _xmm)))
        * *(float *)((char *)&unk_1802E7358 + v26);
    v26 += 4LL;
    *(float *)&v40[v26] = v28;
  }
  while ( (unsigned int)v27 < 7 );
  if ( (float)(v41.m128_f32[0] + v6) > 1.0 )
    v29 = (float)(v41.m128_f32[0] + v6) + -1.0;
  else
    v29 = fminf(0.0, *((float *)&v42 + 2) + v6);
  v30 = (float *)&v41;
  do
  {
    v31 = fminf((float)(v6 + *v30) - v29, 1.0);
    if ( v31 <= 0.0 )
      v31 = 0.0;
    AccentColorUtils::HSLtoRGB(v27, a3, v31, 0.25);
    v30 = (float *)(v33 + 4);
  }
  while ( (unsigned int)(v32 + 1) < 7 );
}
