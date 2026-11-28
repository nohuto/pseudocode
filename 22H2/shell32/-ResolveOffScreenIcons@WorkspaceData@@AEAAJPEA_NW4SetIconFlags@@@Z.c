/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800C7840
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800588F8 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x18000D328 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180037DE4 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800399F4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180039A18 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x18006E684 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x1805A55AC (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1805A5694 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 */

__int64 __fastcall WorkspaceData::ResolveOffScreenIcons(__int64 a1, _BYTE *a2, int a3)
{
  int v3; // r13d
  unsigned __int64 v4; // r15
  __m128i v6; // xmm9
  float v8; // xmm10_4
  float v9; // xmm10_4
  float v10; // xmm9_4
  _QWORD *i; // rax
  int PtrAt; // ebx
  __int64 v13; // r14
  const struct IconGridItem *v14; // rsi
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // rcx
  DesktopIconLayoutTelemetry *v19; // rcx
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
  DesktopIconLayoutTelemetry *v40; // rcx
  __int64 v41; // rdx
  float v42; // [rsp+30h] [rbp-108h]
  __int64 v43; // [rsp+38h] [rbp-100h] BYREF
  __int64 v44; // [rsp+40h] [rbp-F8h] BYREF
  int v45; // [rsp+48h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  float v47; // [rsp+140h] [rbp+8h]
  float v48; // [rsp+148h] [rbp+10h]
  unsigned __int64 v49; // [rsp+150h] [rbp+18h] BYREF
  float v50; // [rsp+158h] [rbp+20h]

  LODWORD(v49) = a3;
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
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(i, v4, &v43);
    if ( PtrAt < 0 )
      break;
    v13 = v43;
    v14 = (const struct IconGridItem *)(v43 + 16);
    v15 = *(_DWORD *)(v43 + 24);
    v44 = *(_QWORD *)(v43 + 16);
    v45 = v15;
    if ( WorkspaceData::IconIsOnScreen(a1, (float *)&v44) )
      goto LABEL_5;
    if ( DesktopIconLayoutTelemetry::IsEnabled(v16) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v18,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v19, v14);
    }
    v20 = *(float *)v14;
    v21 = 0;
    v22 = *(float *)(v13 + 20);
    v23 = 0;
    v24 = v9;
    v25 = v10;
    v47 = v9;
    v26 = *(float *)v14;
    v48 = v10;
    v27 = v22;
    v28 = (__m128)LODWORD(FLOAT_1_0);
    v29 = (__m128)LODWORD(FLOAT_1_0);
    if ( *(float *)v14 <= v9 )
    {
      if ( v20 >= 0.0 )
        goto LABEL_15;
      v26 = 0.0;
      v28 = (__m128)LODWORD(FLOAT_1_0);
    }
    else
    {
      v28 = (__m128)LODWORD(FLOAT_N1_0);
      v26 = v9;
    }
    v21 = 1;
LABEL_15:
    if ( v22 > v10 )
    {
      v29 = (__m128)LODWORD(FLOAT_N1_0);
      v27 = v10;
LABEL_19:
      v23 = 1;
      goto LABEL_20;
    }
    if ( v22 < 0.0 )
    {
      v27 = 0.0;
      v29 = (__m128)LODWORD(FLOAT_1_0);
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
          v29 = (__m128)LODWORD(FLOAT_N1_0);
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
          v28 = (__m128)LODWORD(FLOAT_N1_0);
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
    v33 = (unsigned int)(v3 - 1);
    if ( v3 == 1 )
    {
      if ( v23 )
      {
        v28 = _mm_xor_ps(v28, (__m128)_xmm);
        v47 = v9 - v24;
      }
      else
      {
        v29 = _mm_xor_ps(v29, (__m128)_xmm);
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
        PtrAt = WorkspaceData::CollidesWithAnyIcon(a1, v31, v32, &v49);
        if ( PtrAt < 0 )
        {
          v41 = 602LL;
          goto LABEL_63;
        }
        v30 = v49;
        if ( !(_BYTE)v49 )
        {
          *(float *)v14 = v31;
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
    *(float *)v14 = v42;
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
    if ( DesktopIconLayoutTelemetry::IsEnabled(v33) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v39,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogFinalAdjustment_(v40, v3, v14);
    }
LABEL_5:
    if ( ++v4 >= *(_QWORD *)(a1 + 88) )
      return 0LL;
  }
  v41 = 479LL;
LABEL_63:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v41,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return (unsigned int)PtrAt;
}
