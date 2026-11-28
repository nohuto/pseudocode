/*
 * XREFs of ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180150954
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180046FFC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ @ 0x18014FBD4 (-CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003722C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18003722C.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x18006031C (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ @ 0x1801305C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@.c)
 *     ??$SpotlightIconTriedPlacingAtLocation@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z @ 0x18014F90C (--$SpotlightIconTriedPlacingAtLocation@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$_Assign_range@PEBUIconGridPosition@@@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXPEBUIconGridPosition@@0Uforward_iterator_tag@1@@Z @ 0x18014F97C (--$_Assign_range@PEBUIconGridPosition@@@-$vector@UIconGridPosition@@V-$allocator@UIconGridPositi.c)
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x18014FA20 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UIconGridPosition@@@std@@@std@@@st.c)
 *     ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x18014FAA4 (--0-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@V-$initializer_l.c)
 *     ??1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18014FB3C (--1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x18014FB68 (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x18014FBA8 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x180150348 (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     ?SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z @ 0x1801503A0 (-SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x180150418 (-StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z @ 0x1801504C4 (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z.c)
 *     ?_Tidy@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ @ 0x1801511A8 (-_Tidy@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPosition(__int128 **this, struct IconGridItem *a2, __int64 a3)
{
  __int128 *v6; // rcx
  __int128 *v7; // rdx
  LONG v8; // esi
  int v9; // r13d
  int v10; // eax
  unsigned int v11; // edi
  LONG v13; // r14d
  int v14; // eax
  unsigned int v15; // edi
  LONG v16; // esi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // ebx
  __m128 v21; // xmm6
  __m128 v22; // xmm1
  __int64 v23; // xmm7_8
  int v24; // ebx
  unsigned __int64 v25; // xmm6_8
  int v26; // edi
  __int64 v27; // xmm8_8
  int v28; // esi
  __int64 v29; // xmm9_8
  int v30; // r14d
  float *v31; // rcx
  int v32; // esi
  bool v33; // al
  struct IconGridItem *v34; // r14
  struct IconGridItem *v35; // r12
  unsigned __int64 *v36; // r9
  char *v37; // rcx
  _BYTE *v38; // rsi
  void **v39; // rax
  char *v40; // rdi
  char *v41; // rbx
  char *v42; // rax
  __int64 v43; // rcx
  const wchar_t *v44; // rbx
  bool v45; // al
  int v46; // eax
  unsigned int v47; // edi
  __int64 v48; // rcx
  int v49; // eax
  unsigned int v50; // edi
  __int64 v51; // rax
  char v52[8]; // [rsp+20h] [rbp-2B8h] BYREF
  struct tagPOINT v53; // [rsp+28h] [rbp-2B0h] BYREF
  int v54; // [rsp+30h] [rbp-2A8h]
  __int128 v55; // [rsp+38h] [rbp-2A0h] BYREF
  __int64 v56; // [rsp+50h] [rbp-288h] BYREF
  int v57; // [rsp+58h] [rbp-280h]
  unsigned __int64 v58; // [rsp+60h] [rbp-278h] BYREF
  int v59; // [rsp+68h] [rbp-270h]
  __int64 v60; // [rsp+70h] [rbp-268h] BYREF
  int v61; // [rsp+78h] [rbp-260h]
  _QWORD v62[2]; // [rsp+80h] [rbp-258h] BYREF
  __int64 v63; // [rsp+90h] [rbp-248h] BYREF
  int v64; // [rsp+98h] [rbp-240h]
  unsigned __int64 v65; // [rsp+9Ch] [rbp-23Ch]
  int v66; // [rsp+A4h] [rbp-234h]
  __int64 v67; // [rsp+A8h] [rbp-230h]
  int v68; // [rsp+B0h] [rbp-228h]
  __int64 v69; // [rsp+B4h] [rbp-224h]
  int v70; // [rsp+BCh] [rbp-21Ch]
  unsigned __int64 v71; // [rsp+C0h] [rbp-218h] BYREF
  int v72; // [rsp+C8h] [rbp-210h]
  __int64 v73; // [rsp+CCh] [rbp-20Ch]
  int v74; // [rsp+D4h] [rbp-204h]
  __int64 v75; // [rsp+D8h] [rbp-200h]
  int v76; // [rsp+E0h] [rbp-1F8h]
  __int64 v77; // [rsp+E4h] [rbp-1F4h]
  int v78; // [rsp+ECh] [rbp-1ECh]
  char v79[8]; // [rsp+F0h] [rbp-1E8h] BYREF
  char v80; // [rsp+F8h] [rbp-1E0h] BYREF
  char v81; // [rsp+100h] [rbp-1D8h] BYREF
  char *v82; // [rsp+108h] [rbp-1D0h] BYREF
  void *Src; // [rsp+110h] [rbp-1C8h]
  _QWORD v84[40]; // [rsp+120h] [rbp-1B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v84,
    (__int64)"SpotlightIconPositioning");
  v84[0] = &DesktopIconLayoutTelemetry::SpotlightIconPositioning::`vftable';
  DesktopIconLayoutTelemetry::SpotlightIconPositioning::StartActivity((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v84);
  v6 = *this;
  v55 = **this;
  v7 = (__int128 *)((char *)v6 + 24 * (_QWORD)this[1]);
  while ( v6 != v7 )
  {
    if ( *((_DWORD *)v6 + 5) == 1 )
    {
      v55 = *v6;
      break;
    }
    v6 = (__int128 *)((char *)v6 + 24);
  }
  v8 = v55;
  v53 = (struct tagPOINT)v55;
  v9 = 0;
  v52[0] = 0;
  v56 = 0LL;
  v57 = 0;
  v10 = IconLayoutEngine::PhysicalToGridPosition(
          (IconLayoutEngine *)this,
          &v53,
          (struct IconGridPosition *)&v56,
          (bool *)v52);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A7,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v10);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v84);
    return v11;
  }
  v13 = DWORD2(v55);
  v53.x = DWORD2(v55);
  v53.y = DWORD1(v55);
  v52[0] = 0;
  v60 = 0LL;
  v61 = 0;
  v14 = IconLayoutEngine::PhysicalToGridPosition(
          (IconLayoutEngine *)this,
          &v53,
          (struct IconGridPosition *)&v60,
          (bool *)v52);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AD,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v14);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v84);
    return v15;
  }
  *(float *)&v60 = *(float *)&v60 + -1.0;
  v53.x = v8;
  v16 = HIDWORD(v55);
  v53.y = HIDWORD(v55);
  v52[0] = 0;
  *(_QWORD *)&v55 = 0LL;
  DWORD2(v55) = 0;
  v17 = IconLayoutEngine::PhysicalToGridPosition(
          (IconLayoutEngine *)this,
          &v53,
          (struct IconGridPosition *)&v55,
          (bool *)v52);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v17);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v84);
    return v18;
  }
  *((float *)&v55 + 1) = *((float *)&v55 + 1) + -1.0;
  v53.x = v13;
  v53.y = v16;
  v52[0] = 0;
  v58 = 0LL;
  v59 = 0;
  v19 = IconLayoutEngine::PhysicalToGridPosition(
          (IconLayoutEngine *)this,
          &v53,
          (struct IconGridPosition *)&v58,
          (bool *)v52);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BB,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v19);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v84);
    return v20;
  }
  v21 = (__m128)(unsigned int)v58;
  v21.m128_f32[0] = *(float *)&v58 - 1.0;
  v22 = (__m128)HIDWORD(v58);
  v22.m128_f32[0] = *((float *)&v58 + 1) - 1.0;
  v23 = v60;
  v63 = v60;
  v24 = v61;
  v64 = v61;
  v25 = _mm_unpacklo_ps(v21, v22).m128_u64[0];
  v58 = v25;
  v65 = v25;
  v26 = v59;
  v66 = v59;
  v27 = v55;
  v67 = v55;
  v28 = DWORD2(v55);
  v68 = DWORD2(v55);
  v29 = v56;
  v69 = v56;
  v30 = v57;
  v70 = v57;
  v62[0] = &v63;
  v62[1] = &v71;
  std::vector<IconGridPosition>::vector<IconGridPosition>((__int64 *)&v82, (__int64)v62);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    v71 = v25;
    v72 = v26;
    v73 = v23;
    v74 = v24;
    v75 = v27;
    v76 = v28;
    v77 = v29;
    v78 = v30;
    std::vector<IconGridPosition>::_Assign_range<IconGridPosition const *>(&v82, &v71, (__int64)v79);
  }
  v32 = 0;
  v54 = 0;
  v33 = 0;
  v52[0] = 0;
  v34 = a2;
  v35 = (struct IconGridItem *)((char *)a2 + 32 * a3);
  while ( v34 != v35 )
  {
    v53 = *(struct tagPOINT *)v34;
    if ( lstrcmpW(*((LPCWSTR *)v34 + 2), L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
    {
      if ( operator==((float *)&v53, (float *)&v58) )
      {
        v36 = &v58;
        v37 = v79;
        goto LABEL_28;
      }
      if ( operator==((float *)&v53, (float *)&v60) )
      {
        v36 = (unsigned __int64 *)&v60;
        v37 = &v80;
        goto LABEL_28;
      }
      if ( operator==((float *)&v53, (float *)&v56) )
      {
        v36 = (unsigned __int64 *)&v56;
        v37 = &v81;
        goto LABEL_28;
      }
      if ( operator==((float *)&v53, (float *)&v55) )
      {
        v36 = (unsigned __int64 *)&v55;
        v37 = (char *)v62;
LABEL_28:
        v38 = Src;
        v39 = (void **)std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                         v37,
                         (__int64)v82,
                         (__int64)Src,
                         (__int64)v36);
        v40 = (char *)*v39;
        v41 = (char *)((_BYTE *)Src - v38);
        memmove_0(*v39, v38, (_BYTE *)Src - v38);
        Src = &v40[(_QWORD)v41];
        v32 = v54;
      }
      v33 = v52[0];
      goto LABEL_31;
    }
    v32 = v9;
    v54 = v9;
    v33 = 1;
    v52[0] = 1;
LABEL_31:
    ++v9;
    v34 = (struct IconGridItem *)((char *)v34 + 32);
  }
  if ( v33 )
  {
    v42 = v82;
    if ( v82 != Src )
    {
      v43 = 32LL * v32;
      *(_QWORD *)((char *)a2 + v43) = *(_QWORD *)v82;
      *(_DWORD *)((char *)a2 + v43 + 8) = *((_DWORD *)v42 + 2);
    }
    if ( IconGridPosition::operator==((float *)a2 + 8 * v32, (float *)&v58) )
    {
      v44 = L"bottomRight";
    }
    else if ( IconGridPosition::operator==(v31, (float *)&v60) )
    {
      v44 = L"upperRight";
    }
    else if ( IconGridPosition::operator==(v31, (float *)&v56) )
    {
      v44 = L"upperLeft";
    }
    else
    {
      v45 = IconGridPosition::operator==(v31, (float *)&v55);
      v44 = L"bottomLeft";
      v31 = (float *)L"default";
      if ( !v45 )
        v44 = L"default";
    }
  }
  else
  {
    v44 = L"no icon";
  }
  v46 = IconLayoutEngine::SetSpotlightIconInitialized((IconLayoutEngine *)v31);
  v47 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v46);
    std::vector<IconGridPosition>::_Tidy(&v82);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v84);
    return v47;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    v49 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation(v48, 1);
    v50 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20A,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v49);
      std::vector<IconGridPosition>::_Tidy(&v82);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v84);
      return v50;
    }
    v52[0] = 1;
    DesktopIconLayoutTelemetry::SpotlightIconTriedPlacingAtLocation<bool>(v52);
  }
  v51 = 32LL * v32;
  v56 = *(_QWORD *)((char *)a2 + v51);
  v57 = *(_DWORD *)((char *)a2 + v51 + 8);
  DesktopIconLayoutTelemetry::SpotlightIconPositioning::Stop((__int64)v84, (__int64)&v56, (__int64)v44);
  std::vector<IconGridPosition>::_Tidy(&v82);
  DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v84);
  return 0LL;
}
