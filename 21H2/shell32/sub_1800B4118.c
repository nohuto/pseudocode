/*
 * XREFs of sub_1800B4118 @ 0x1800B4118
 * Callers:
 *     sub_1800B3404 @ 0x1800B3404 (sub_1800B3404.c)
 * Callees:
 *     sub_18002C458 @ 0x18002C458 (sub_18002C458.c)
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_180085C50 @ 0x180085C50 (sub_180085C50.c)
 *     sub_1800B5E84 @ 0x1800B5E84 (sub_1800B5E84.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A692C @ 0x1805A692C (sub_1805A692C.c)
 *     sub_1805A6A14 @ 0x1805A6A14 (sub_1805A6A14.c)
 */

__int64 __fastcall sub_1800B4118(__int64 a1, _BYTE *a2, int a3)
{
  unsigned int v3; // r13d
  unsigned __int64 v4; // r15
  __m128i v6; // xmm9
  float v8; // xmm10_4
  float v9; // xmm10_4
  float v10; // xmm9_4
  _QWORD *i; // rax
  int v12; // ebx
  __int64 v13; // r14
  float *v14; // rsi
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  float v20; // xmm1_4
  char v21; // al
  float v22; // xmm0_4
  char v23; // bp
  float v24; // xmm2_4
  float v25; // xmm3_4
  float v26; // xmm14_4
  float v27; // xmm15_4
  __m128 v28; // xmm12
  __m128 v29; // xmm13
  char v30; // dl
  float v31; // xmm7_4
  float v32; // xmm8_4
  __int64 v33; // rcx
  float v34; // xmm2_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm0_4
  bool v38; // cc
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdx
  float v42; // [rsp+30h] [rbp-108h]
  __int64 v43; // [rsp+38h] [rbp-100h] BYREF
  __int64 v44; // [rsp+40h] [rbp-F8h] BYREF
  int v45; // [rsp+48h] [rbp-F0h]
  void *retaddr; // [rsp+138h] [rbp+0h]
  float v47; // [rsp+140h] [rbp+8h]
  float v48; // [rsp+148h] [rbp+10h]
  int v49; // [rsp+150h] [rbp+18h] BYREF
  float v50; // [rsp+158h] [rbp+20h]

  v49 = a3;
  v3 = 0;
  v4 = 0LL;
  v6 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 44));
  v8 = (float)*(int *)(a1 + 40);
  *a2 = 0;
  v9 = (float)(v8 + *(float *)(a1 + 48)) - 1.0;
  v42 = 0.0;
  v10 = (float)(_mm_cvtepi32_ps(v6).m128_f32[0] + *(float *)(a1 + 52)) - 1.0;
  v50 = 0.0;
  if ( !*(_QWORD *)(a1 + 88) )
    return 0LL;
  for ( i = (_QWORD *)(a1 + 80); ; i = (_QWORD *)(a1 + 80) )
  {
    v12 = sub_180050A3C(i, v4, &v43);
    if ( v12 < 0 )
      break;
    v13 = v43;
    v14 = (float *)(v43 + 16);
    v15 = *(_DWORD *)(v43 + 24);
    v44 = *(_QWORD *)(v43 + 16);
    v45 = v15;
    if ( (unsigned __int8)sub_1800B5E84(a1, &v44) )
      goto LABEL_5;
    if ( (unsigned __int8)sub_180085C2C(v16) )
    {
      sub_180085C50(v18, (void (*)(void))sub_1805A65B0);
      sub_1805A6A14(v19, v14);
    }
    v20 = *v14;
    v21 = 0;
    v22 = *(float *)(v13 + 20);
    v23 = 0;
    v24 = v9;
    v25 = v10;
    v47 = v9;
    v26 = *v14;
    v48 = v10;
    v27 = v22;
    v28 = (__m128)0x3F800000u;
    v29 = (__m128)0x3F800000u;
    if ( *v14 <= v9 )
    {
      if ( v20 >= 0.0 )
        goto LABEL_15;
      v26 = 0.0;
      v28 = (__m128)0x3F800000u;
    }
    else
    {
      v28 = (__m128)0xBF800000;
      v26 = v9;
    }
    v21 = 1;
LABEL_15:
    if ( v22 > v10 )
    {
      v29 = (__m128)0xBF800000;
      v27 = v10;
LABEL_19:
      v23 = 1;
      goto LABEL_20;
    }
    if ( v22 < 0.0 )
    {
      v27 = 0.0;
      v29 = (__m128)0x3F800000u;
      goto LABEL_19;
    }
LABEL_20:
    if ( v21 )
    {
      if ( v22 >= 0.0 )
      {
        if ( v22 <= v10 )
        {
          v25 = (float)(v10 - v22) + 1.0;
          v48 = v25;
        }
        else
        {
          v29 = (__m128)0xBF800000;
          v27 = v10;
        }
      }
      else
      {
        v27 = 0.0;
      }
    }
    else if ( v23 )
    {
      if ( v20 >= 0.0 )
      {
        if ( v20 <= v9 )
        {
          v24 = (float)(v9 - v20) + 1.0;
          v47 = v24;
        }
        else
        {
          v28 = (__m128)0xBF800000;
          v26 = v9;
        }
      }
      else
      {
        v26 = 0.0;
      }
    }
    v30 = 1;
    LOBYTE(v49) = 1;
LABEL_33:
    v31 = v26;
    v32 = v27;
    v33 = v3 - 1;
    if ( v3 == 1 )
    {
      if ( v23 )
      {
        v28 = _mm_xor_ps(v28, (__m128)xmmword_18067D3E0);
        v47 = v9 - v24;
      }
      else
      {
        v29 = _mm_xor_ps(v29, (__m128)xmmword_18067D3E0);
        v48 = v10 - v25;
      }
LABEL_41:
      if ( !v30 )
      {
        if ( !*a2 )
          goto LABEL_5;
        goto LABEL_59;
      }
      while ( 1 )
      {
        v12 = sub_18002C458(a1, v31, v32, &v49);
        if ( v12 < 0 )
        {
          v41 = 602LL;
          goto LABEL_63;
        }
        v30 = v49;
        if ( !(_BYTE)v49 )
        {
          *v14 = v31;
          *(float *)(v13 + 20) = v32;
          goto LABEL_58;
        }
        if ( v23 )
        {
          v31 = v31 + v28.m128_f32[0];
          if ( v31 >= 0.0 && v31 <= v9 )
            continue;
          v32 = v32 + v29.m128_f32[0];
          v31 = v26;
          if ( v32 < 0.0 )
            goto LABEL_56;
          v38 = v32 <= v10;
        }
        else
        {
          v32 = v32 + v29.m128_f32[0];
          if ( v32 >= 0.0 && v32 <= v10 )
            continue;
          v31 = v31 + v28.m128_f32[0];
          v32 = v27;
          if ( v31 < 0.0 )
            goto LABEL_56;
          v38 = v31 <= v9;
        }
        if ( !v38 )
        {
LABEL_56:
          v24 = v47;
          ++v3;
          v25 = v48;
          goto LABEL_33;
        }
      }
    }
    if ( v3 != 2 )
      goto LABEL_41;
    v34 = v50;
    v35 = v42;
    *v14 = v42;
    *(float *)(v13 + 20) = v34;
    v36 = (float)*(int *)(a1 + 44);
    v50 = v34 + 1.0;
    if ( (float)(v34 + 1.0) >= (float)(v36 + *(float *)(a1 + 52)) )
    {
      v37 = (float)*(int *)(a1 + 40);
      v50 = 0.0;
      v42 = v42 + 1.0;
      if ( (float)(v35 + 1.0) >= (float)(v37 + *(float *)(a1 + 48)) )
        v42 = 0.0;
    }
LABEL_58:
    *a2 = 1;
LABEL_59:
    if ( (unsigned __int8)sub_180085C2C(v33) )
    {
      sub_180085C50(v39, (void (*)(void))sub_1805A65B0);
      sub_1805A692C(v40, v3, v14);
    }
LABEL_5:
    if ( ++v4 >= *(_QWORD *)(a1 + 88) )
      return 0LL;
  }
  v41 = 479LL;
LABEL_63:
  sub_1800D1940(retaddr, v41, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v12);
  return (unsigned int)v12;
}
