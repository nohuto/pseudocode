/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019524C
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x1800892A0 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x180198260 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180198C20 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x180198F10 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180199B60 (-ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x180199C20 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180146B50 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180146D1C (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_180149B10.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x1801966F0 (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiv.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x180197148 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3,
        char a4,
        LONG *a5)
{
  ApplicationViewOperation **v9; // rax
  ApplicationViewOperation *v10; // rdi
  void *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  int ViewSizeConstraints; // eax
  CompactOverlayPositioner *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  LONG v19; // r9d
  LONG v20; // r8d
  LONG cx; // eax
  int v22; // r11d
  LONG v23; // eax
  int v24; // eax
  LONG v25; // r9d
  void *v27; // [rsp+38h] [rbp-61h] BYREF
  int v28; // [rsp+40h] [rbp-59h] BYREF
  struct tagSIZE v29; // [rsp+48h] [rbp-51h] BYREF
  struct tagSIZE v30; // [rsp+50h] [rbp-49h] BYREF
  struct tagSIZE v31; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v32[8]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v33[8]; // [rsp+68h] [rbp-31h] BYREF
  ApplicationViewOperation *v34; // [rsp+70h] [rbp-29h]
  __int64 v35; // [rsp+78h] [rbp-21h]
  __int128 v36; // [rsp+80h] [rbp-19h] BYREF
  int v37; // [rsp+90h] [rbp-9h]
  int v38; // [rsp+94h] [rbp-5h]
  int v39; // [rsp+98h] [rbp-1h]
  int v40; // [rsp+9Ch] [rbp+3h]
  int v41; // [rsp+A0h] [rbp+7h]
  int v42; // [rsp+A4h] [rbp+Bh]
  int v43; // [rsp+A8h] [rbp+Fh]
  int v44; // [rsp+ACh] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v35 = -2LL;
  v9 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>((ApplicationViewOperation **)&v27);
  v10 = *v9;
  v34 = *v9;
  *v9 = 0LL;
  v11 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v11);
  }
  if ( !v10 )
  {
    v12 = -2147024882;
    v13 = 2147942414LL;
    v14 = 1350LL;
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v13);
    goto LABEL_70;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64))(*(_QWORD *)v10 + 192LL))(
                          v10,
                          1LL);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1354LL;
LABEL_67:
    v13 = (unsigned int)ViewSizeConstraints;
    goto LABEL_68;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int64, _QWORD))(*(_QWORD *)v10 + 112LL))(
                          v10,
                          255LL,
                          (4 * (a4 & 2)) | 0x61u);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1360LL;
    goto LABEL_67;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD))(*(_QWORD *)v10 + 128LL))(
                          v10,
                          0LL);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1361LL;
    goto LABEL_67;
  }
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          (CompactOverlayPositioner *)a1,
                          a3,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v28);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1367LL;
    goto LABEL_67;
  }
  if ( v28 == 1 )
  {
    ViewSizeConstraints = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                            v16,
                            a2,
                            &v29,
                            &v30,
                            &v31);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1372LL;
      goto LABEL_67;
    }
  }
  else
  {
    ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)(a1 + 104) + 24LL))(
                            a1 + 104,
                            a2,
                            &v29,
                            &v30,
                            &v31);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1376LL;
      goto LABEL_67;
    }
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD, struct tagSIZE *))(*(_QWORD *)v10 + 208LL))(
                          v10,
                          0LL,
                          &v31);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1380LL;
    goto LABEL_67;
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)v10 + 224LL))(
                          v10,
                          &v29,
                          &v30);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1381LL;
    goto LABEL_67;
  }
  v44 = 0;
  v36 = 0LL;
  v38 = 0;
  v37 = 0;
  v39 = 0;
  v41 = 3;
  v42 = 0;
  v43 = 0;
  v40 = 1;
  ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, __int128 *))(*(_QWORD *)v10 + 144LL))(
                          v10,
                          &v36);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1387LL;
    goto LABEL_67;
  }
  if ( (a4 & 4) != 0 )
  {
    ViewSizeConstraints = (*(__int64 (__fastcall **)(ApplicationViewOperation *, _QWORD))(*(_QWORD *)v10 + 160LL))(
                            v10,
                            *(_BYTE *)(a1 + 201) != 0 ? 4 : 8);
    v12 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 1391LL;
      goto LABEL_67;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v17 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, _BYTE *, void **))(*(_QWORD *)(a1 + 88) + 40LL))(
            a1 + 88,
            a3,
            v32,
            &v27);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1399LL;
LABEL_63:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      goto LABEL_70;
    }
    v17 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, void *))(*(_QWORD *)v10 + 176LL))(v10, v27);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1400LL;
      goto LABEL_63;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, _BYTE *, int *))(*(_QWORD *)(a1 + 104) + 40LL))(
            a1 + 104,
            a3,
            v33,
            &v28);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1404LL;
      goto LABEL_63;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)(a1 + 88) + 112LL))(a1 + 88, a3);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1405LL;
      goto LABEL_63;
    }
    v17 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, unsigned __int64))(*(_QWORD *)v10 + 240LL))(
            v10,
            (unsigned __int64)v33 & -(__int64)(v28 != 0));
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1406LL;
      goto LABEL_63;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  }
  if ( a5 )
  {
    if ( (a4 & 8) != 0 )
    {
      v19 = *a5;
      v20 = a5[2] - *a5;
      cx = v20;
      if ( v29.cx > v20 )
        cx = v29.cx;
      if ( v30.cx >= cx )
      {
        v22 = a5[2] - *a5;
        if ( v29.cx > v20 )
          v22 = v29.cx;
      }
      else
      {
        v22 = v30.cx;
      }
      v23 = v31.cx;
      if ( v31.cx >= v22 )
      {
        v24 = a5[2] - *a5;
        if ( v29.cx > v20 )
          v24 = v29.cx;
        if ( v30.cx >= v24 )
        {
          v23 = a5[2] - *a5;
          if ( v29.cx > v20 )
            v23 = v29.cx;
        }
        else
        {
          v23 = v30.cx;
        }
      }
      if ( v23 < v20 )
      {
        v25 = v20 + v19 - v23;
LABEL_58:
        *a5 = v25;
        goto LABEL_59;
      }
      if ( v23 > v20 )
      {
        v25 = v20 + v19 - v23;
        a5[2] = v20 + a5[2] - v23;
        goto LABEL_58;
      }
    }
LABEL_59:
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v17 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            &v27,
            a5);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1439LL;
      goto LABEL_63;
    }
    v17 = (*(__int64 (__fastcall **)(ApplicationViewOperation *, void *))(*(_QWORD *)v10 + 80LL))(v10, v27);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1440LL;
      goto LABEL_63;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  }
  ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a3 + 320LL))(
                          a3,
                          v10);
  v12 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v14 = 1444LL;
    goto LABEL_67;
  }
  v12 = 0;
LABEL_70:
  if ( v10 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(ApplicationViewOperation *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v12;
}
