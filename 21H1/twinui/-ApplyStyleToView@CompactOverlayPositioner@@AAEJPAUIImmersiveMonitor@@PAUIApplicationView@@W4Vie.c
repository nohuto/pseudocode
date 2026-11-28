/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UAGJH@Z @ 0x100AAF20 (-SetElevatedZOrder@CompactOverlayPositioner@@UAGJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6 (-MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV-$vector@UViewSizePai.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z @ 0x101ED294 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0 (-ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x101EDDD0 (-ViewChangedMonitor@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UAGJPAUHWND__@@H@Z @ 0x101EDE60 (-WindowChangedHover@CompactOverlayPositioner@@UAGJPAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x101AFF34 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VApplicationViewOper.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationViewPosition@@AAUtagRECT@@@Z @ 0x101B007C (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AAUtagRECT@@@De.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B2400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAppl_ea_101B2400.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@11@Z @ 0x101EB7BD (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveM.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101EBFD4 (-GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySiz.c)
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YGXPAUAPPLICATION_VIEW_DATA@@@Z @ 0x103D0829 (-InitAppViewData@ImmersiveApplicationLayout@@YGXPAUAPPLICATION_VIEW_DATA@@@Z.c)
 */

int __thiscall CompactOverlayPositioner::ApplyStyleToView(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3,
        char a4,
        _DWORD *a5)
{
  ApplicationViewOperation **v5; // eax
  ApplicationViewOperation *v6; // ebx
  int ViewSizeConstraints; // edi
  int v8; // edx
  CompactOverlayPositioner *v9; // esi
  CompactOverlayPositioner *v10; // ecx
  int v11; // ecx
  int v12; // edx
  int v13; // edi
  int v14; // ecx
  struct IImmersiveMonitor *v15; // eax
  int cx; // edx
  LONG v17; // edx
  LONG v18; // edx
  _DWORD *v19; // esi
  int v20; // edx
  int v21; // ecx
  size_t v23; // [esp-4h] [ebp-9Ch]
  ApplicationViewOperation *v24; // [esp-4h] [ebp-9Ch]
  ImmersiveApplicationLayout *v25; // [esp+0h] [ebp-98h]
  char *v26; // [esp+4h] [ebp-94h]
  int v27; // [esp+8h] [ebp-90h]
  _BYTE v28[8]; // [esp+10h] [ebp-88h] BYREF
  _BYTE v29[4]; // [esp+18h] [ebp-80h] BYREF
  struct tagSIZE v30; // [esp+1Ch] [ebp-7Ch] BYREF
  struct tagSIZE v31; // [esp+24h] [ebp-74h] BYREF
  int v32; // [esp+2Ch] [ebp-6Ch] BYREF
  int v33; // [esp+30h] [ebp-68h] BYREF
  ApplicationViewOperation *v34; // [esp+34h] [ebp-64h] BYREF
  struct tagSIZE v35; // [esp+38h] [ebp-60h] BYREF
  ApplicationViewOperation *v36; // [esp+40h] [ebp-58h]
  struct IApplicationView *v37; // [esp+44h] [ebp-54h]
  CompactOverlayPositioner *v38; // [esp+48h] [ebp-50h]
  _DWORD *v39; // [esp+4Ch] [ebp-4Ch] BYREF
  struct IImmersiveMonitor *v40[17]; // [esp+50h] [ebp-48h] BYREF
  int v41; // [esp+94h] [ebp-4h]
  int retaddr; // [esp+9Ch] [ebp+4h]

  v38 = this;
  v40[0] = a2;
  v37 = a3;
  v39 = a5;
  v5 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v34);
  v41 = 0;
  v6 = *v5;
  v36 = *v5;
  *v5 = 0;
  LOBYTE(v41) = 2;
  if ( v34 )
  {
    v24 = v34;
    v34 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((int)v24);
  }
  if ( !v6 )
  {
    ViewSizeConstraints = -2147024882;
    v8 = 1350;
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (void *)ViewSizeConstraints,
      HIDWORD(v23),
      v26,
      v27);
    goto LABEL_69;
  }
  ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, int))(*(_DWORD *)v6 + 96))(
                          *(_DWORD *)(*(_DWORD *)v6 + 96),
                          v6,
                          1);
  if ( ViewSizeConstraints < 0 )
  {
    v8 = 1354;
    goto LABEL_68;
  }
  ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, int, int))(*(_DWORD *)v6 + 56))(
                          *(_DWORD *)(*(_DWORD *)v6 + 56),
                          v6,
                          255,
                          (4 * (a4 & 2)) | 0x61);
  if ( ViewSizeConstraints < 0 )
  {
    v8 = 1360;
    goto LABEL_68;
  }
  ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, _DWORD))(*(_DWORD *)v6 + 64))(
                          *(_DWORD *)(*(_DWORD *)v6 + 64),
                          v6,
                          0);
  if ( ViewSizeConstraints < 0 )
  {
    v8 = 1361;
    goto LABEL_68;
  }
  v9 = v38;
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          v38,
                          v37,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v33);
  if ( ViewSizeConstraints < 0 )
  {
    v8 = 1367;
    goto LABEL_68;
  }
  if ( v33 == 1 )
  {
    ViewSizeConstraints = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                            v10,
                            v40[0],
                            &v31,
                            &v35,
                            &v30);
    if ( ViewSizeConstraints < 0 )
    {
      v8 = 1372;
      goto LABEL_68;
    }
  }
  else
  {
    ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, int, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*((_DWORD *)v9 + 13) + 12))(
                            *(_DWORD *)(*((_DWORD *)v9 + 13) + 12),
                            (int)v9 + 52,
                            v40[0],
                            &v31,
                            &v35,
                            &v30);
    if ( ViewSizeConstraints < 0 )
    {
      v8 = 1376;
      goto LABEL_68;
    }
  }
  ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, _DWORD, struct tagSIZE *))(*(_DWORD *)v6 + 104))(
                          *(_DWORD *)(*(_DWORD *)v6 + 104),
                          v6,
                          0,
                          &v30);
  if ( ViewSizeConstraints < 0 )
  {
    v8 = 1380;
    goto LABEL_68;
  }
  ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, struct tagSIZE *, struct tagSIZE *))(*(_DWORD *)v6 + 112))(
                          *(_DWORD *)(*(_DWORD *)v6 + 112),
                          v6,
                          &v31,
                          &v35);
  if ( ViewSizeConstraints < 0 )
  {
    v8 = 1381;
    goto LABEL_68;
  }
  LODWORD(v23) = 48;
  memset(&v40[1], 0, v23);
  ImmersiveApplicationLayout::InitAppViewData(v25, (struct APPLICATION_VIEW_DATA *)v26);
  v40[8] = (struct IImmersiveMonitor *)1;
  ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, int))(*(_DWORD *)v6 + 72))(
                          *(_DWORD *)(*(_DWORD *)v6 + 72),
                          v6,
                          v11);
  if ( ViewSizeConstraints < 0 )
  {
    v8 = 1387;
    goto LABEL_68;
  }
  if ( (a4 & 4) != 0 )
  {
    ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, int))(*(_DWORD *)v6 + 80))(
                            *(_DWORD *)(*(_DWORD *)v6 + 80),
                            v6,
                            4 * (*((_BYTE *)v38 + 105) == 0) + 4);
    if ( ViewSizeConstraints < 0 )
    {
      v8 = 1391;
      goto LABEL_68;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v40[0] = 0;
    LOBYTE(v41) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v40);
    ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, char *, struct IApplicationView *, _BYTE *, struct IImmersiveMonitor **))(*((_DWORD *)v38 + 11) + 20))(
                            *(_DWORD *)(*((_DWORD *)v38 + 11) + 20),
                            (char *)v38 + 44,
                            v37,
                            v29,
                            v40);
    if ( ViewSizeConstraints < 0 )
    {
      v12 = 1399;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        v12,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (void *)ViewSizeConstraints,
        HIDWORD(v23),
        v26,
        v27);
      LOBYTE(v41) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v40);
LABEL_69:
      v6 = v36;
      goto LABEL_71;
    }
    ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, struct IImmersiveMonitor *))(*(_DWORD *)v6 + 88))(
                            *(_DWORD *)(*(_DWORD *)v6 + 88),
                            v6,
                            v40[0]);
    if ( ViewSizeConstraints < 0 )
    {
      v12 = 1400;
      goto LABEL_38;
    }
    ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, char *, struct IApplicationView *, _BYTE *, int *))(*((_DWORD *)v38 + 13) + 20))(
                            *(_DWORD *)(*((_DWORD *)v38 + 13) + 20),
                            (char *)v38 + 52,
                            v37,
                            v28,
                            &v32);
    if ( ViewSizeConstraints < 0 )
    {
      v12 = 1404;
      goto LABEL_38;
    }
    ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, char *, struct IApplicationView *))(*((_DWORD *)v38 + 11) + 56))(
                            *(_DWORD *)(*((_DWORD *)v38 + 11) + 56),
                            (char *)v38 + 44,
                            v37);
    if ( ViewSizeConstraints < 0 )
    {
      v12 = 1405;
      goto LABEL_38;
    }
    ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, _BYTE *))(*(_DWORD *)v6 + 120))(
                            *(_DWORD *)(*(_DWORD *)v6 + 120),
                            v6,
                            v32 != 0 ? v28 : 0);
    if ( ViewSizeConstraints < 0 )
    {
      v12 = 1406;
      goto LABEL_38;
    }
    LOBYTE(v41) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v40);
  }
  if ( v39 )
  {
    if ( (a4 & 8) != 0 )
    {
      v13 = v39[2];
      v14 = *v39;
      v15 = (struct IImmersiveMonitor *)(v13 - *v39);
      cx = v31.cx;
      if ( v31.cx <= (int)v15 )
        cx = v39[2] - *v39;
      if ( v35.cx >= cx )
      {
        v40[0] = (struct IImmersiveMonitor *)v31.cx;
        if ( v31.cx <= (int)v15 )
          v40[0] = v15;
      }
      else
      {
        v40[0] = (struct IImmersiveMonitor *)v35.cx;
      }
      v17 = v30.cx;
      if ( v30.cx >= (int)v40[0] )
      {
        v18 = v31.cx;
        if ( v31.cx <= (int)v15 )
          v18 = (LONG)v15;
        if ( v35.cx >= v18 )
        {
          v17 = v31.cx;
          if ( v31.cx <= (int)v15 )
            v17 = (LONG)v15;
        }
        else
        {
          v17 = v35.cx;
        }
      }
      v19 = v39;
      if ( v17 >= (int)v15 )
      {
        if ( v17 > (int)v15 )
        {
          *v39 = (char *)v15 + v14 - v17;
          v19[2] = (char *)v15 + v13 - v17;
        }
      }
      else
      {
        *v39 = (char *)v15 + v14 - v17;
      }
    }
    else
    {
      v19 = v39;
    }
    v39 = 0;
    LOBYTE(v41) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
    ViewSizeConstraints = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                            &v39,
                            v19);
    if ( ViewSizeConstraints < 0 )
    {
      v20 = 1439;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        v20,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (void *)ViewSizeConstraints,
        HIDWORD(v23),
        v26,
        v27);
      LOBYTE(v41) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
      goto LABEL_69;
    }
    ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, ApplicationViewOperation *, _DWORD *))(*(_DWORD *)v6 + 40))(
                            *(_DWORD *)(*(_DWORD *)v6 + 40),
                            v6,
                            v39);
    if ( ViewSizeConstraints < 0 )
    {
      v20 = 1440;
      goto LABEL_64;
    }
    LOBYTE(v41) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
  }
  ViewSizeConstraints = (*(int (__thiscall **)(_DWORD, struct IApplicationView *, ApplicationViewOperation *))(*(_DWORD *)v37 + 160))(
                          *(_DWORD *)(*(_DWORD *)v37 + 160),
                          v37,
                          v6);
  if ( ViewSizeConstraints < 0 )
  {
    v8 = 1444;
    goto LABEL_68;
  }
  ViewSizeConstraints = 0;
LABEL_71:
  v41 = -1;
  if ( v6 )
  {
    v21 = *(_DWORD *)v6;
    v36 = 0;
    (*(void (__thiscall **)(_DWORD, ApplicationViewOperation *))(v21 + 8))(*(_DWORD *)(v21 + 8), v6);
  }
  return ViewSizeConstraints;
}
