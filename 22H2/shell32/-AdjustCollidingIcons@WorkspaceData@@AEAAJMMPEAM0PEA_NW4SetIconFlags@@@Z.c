/*
 * XREFs of ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x18001B210
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x18001B024 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x18000D328 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::AdjustCollidingIcons(
        __int64 a1,
        float a2,
        float a3,
        float *a4,
        float *a5,
        _BYTE *a6,
        char a7)
{
  int v10; // edi
  int v11; // r14d
  float v12; // xmm8_4
  float v13; // xmm2_4
  float v14; // xmm12_4
  float v15; // xmm6_4
  float v16; // xmm7_4
  float v17; // xmm10_4
  float v18; // xmm9_4
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-98h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a6 = 0;
  v10 = WorkspaceData::CollidesWithAnyIcon(a1, a2, a3, &a7);
  if ( v10 < 0 )
  {
    v20 = 658LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v10,
      v21);
    return (unsigned int)v10;
  }
  if ( !a7 )
    return 0LL;
  v11 = 1;
  v12 = fmaxf((float)*(int *)(a1 + 40) - 2.0, (float)*(int *)(a1 + 44) - 2.0);
  if ( v12 <= 1.0 )
    return 0LL;
  v13 = FLOAT_1_0;
  while ( 2 )
  {
    v14 = fmaxf(0.0, a2 - v13);
    v15 = fmaxf(0.0, a3 - v13);
    v16 = v14;
    v17 = fminf((float)*(int *)(a1 + 40) - 2.0, v13 + a2);
    v18 = fminf((float)*(int *)(a1 + 44) - 2.0, v13 + a3);
    if ( v17 <= v14 )
      goto LABEL_11;
    do
    {
      v10 = WorkspaceData::CollidesWithAnyIcon(a1, v16, v15, &a7);
      if ( v10 < 0 )
      {
        v20 = 674LL;
        goto LABEL_26;
      }
      if ( !a7 )
      {
        *a4 = v16;
LABEL_19:
        *a5 = v15;
        goto LABEL_20;
      }
      v10 = WorkspaceData::CollidesWithAnyIcon(a1, v16, v18, &a7);
      if ( v10 < 0 )
      {
        v20 = 682LL;
        goto LABEL_26;
      }
      if ( !a7 )
      {
        *a4 = v16;
        *a5 = v18;
LABEL_20:
        *a6 = 1;
        return 0LL;
      }
      v16 = v16 + 1.0;
    }
    while ( v17 > v16 );
LABEL_11:
    while ( v18 > v15 )
    {
      v10 = WorkspaceData::CollidesWithAnyIcon(a1, v14, v15, &a7);
      if ( v10 < 0 )
      {
        v20 = 695LL;
        goto LABEL_26;
      }
      if ( !a7 )
      {
        *a4 = v14;
        goto LABEL_19;
      }
      v10 = WorkspaceData::CollidesWithAnyIcon(a1, v17, v15, &a7);
      if ( v10 < 0 )
      {
        v20 = 703LL;
        goto LABEL_26;
      }
      if ( !a7 )
      {
        *a4 = v17;
        goto LABEL_19;
      }
      v15 = v15 + 1.0;
    }
    v13 = (float)++v11;
    if ( v12 > (float)v11 )
      continue;
    return 0LL;
  }
}
