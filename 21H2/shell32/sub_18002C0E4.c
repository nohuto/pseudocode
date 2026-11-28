/*
 * XREFs of sub_18002C0E4 @ 0x18002C0E4
 * Callers:
 *     sub_180010F70 @ 0x180010F70 (sub_180010F70.c)
 * Callees:
 *     sub_18002C458 @ 0x18002C458 (sub_18002C458.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18002C0E4(__int64 a1, __int64 a2, __int64 a3, float *a4, float *a5, _BYTE *a6, char a7)
{
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v11; // xmm14_4
  __int64 v12; // rdx
  int v13; // edi
  __int64 v14; // r8
  int v15; // r14d
  float v16; // xmm8_4
  float v17; // xmm2_4
  float v18; // xmm12_4
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm10_4
  float v22; // xmm9_4
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v28; // rdx
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v11 = v8;
  *a6 = 0;
  v13 = sub_18002C458(a1, a2, a3, &a7);
  if ( v13 < 0 )
  {
    v28 = 658LL;
LABEL_26:
    sub_1800D1940(retaddr, v28, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v13);
    return (unsigned int)v13;
  }
  if ( !a7 )
    return 0LL;
  v15 = 1;
  v16 = fmaxf((float)*(int *)(a1 + 40) - 2.0, (float)*(int *)(a1 + 44) - 2.0);
  if ( v16 <= 1.0 )
    return 0LL;
  v17 = 1.0;
  while ( 2 )
  {
    v18 = fmaxf(0.0, v7 - v17);
    v19 = fmaxf(0.0, v11 - v17);
    v20 = v18;
    v21 = fminf((float)*(int *)(a1 + 40) - 2.0, v17 + v7);
    v22 = fminf((float)*(int *)(a1 + 44) - 2.0, v17 + v11);
    if ( v21 <= v18 )
      goto LABEL_11;
    do
    {
      v13 = sub_18002C458(a1, v12, v14, &a7);
      if ( v13 < 0 )
      {
        v28 = 674LL;
        goto LABEL_26;
      }
      if ( !a7 )
      {
        *a4 = v20;
LABEL_19:
        *a5 = v19;
        goto LABEL_20;
      }
      v13 = sub_18002C458(a1, v23, v24, &a7);
      if ( v13 < 0 )
      {
        v28 = 682LL;
        goto LABEL_26;
      }
      if ( !a7 )
      {
        *a4 = v20;
        *a5 = v22;
LABEL_20:
        *a6 = 1;
        return 0LL;
      }
      v20 = v20 + 1.0;
    }
    while ( v21 > v20 );
LABEL_11:
    while ( v22 > v19 )
    {
      v13 = sub_18002C458(a1, v12, v14, &a7);
      if ( v13 < 0 )
      {
        v28 = 695LL;
        goto LABEL_26;
      }
      if ( !a7 )
      {
        *a4 = v18;
        goto LABEL_19;
      }
      v13 = sub_18002C458(a1, v25, v26, &a7);
      if ( v13 < 0 )
      {
        v28 = 703LL;
        goto LABEL_26;
      }
      if ( !a7 )
      {
        *a4 = v21;
        goto LABEL_19;
      }
      v19 = v19 + 1.0;
    }
    v17 = (float)++v15;
    if ( v16 > (float)v15 )
      continue;
    return 0LL;
  }
}
