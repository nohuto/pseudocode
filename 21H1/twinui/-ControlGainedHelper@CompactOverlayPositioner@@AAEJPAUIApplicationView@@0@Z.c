/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@@Z @ 0x101EAD10 (-ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONE.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB29E (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIUnknown@@PAUIPresentationRequestedArgs@@0@Z @ 0x101EC290 (-InitializePosition@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIUnknown@@PAUIPresenta.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUHWND__@@@Z @ 0x101EB5E4 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUHWND__@@.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplic.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101EBFD4 (-GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySiz.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6 (-MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV-$vector@UViewSizePai.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED38F (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4Co.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IAEXXZ @ 0x101EE359 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IAEXXZ.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair@@@Z @ 0x101EE4E5 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair.c)
 */

void *__thiscall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IApplicationView *a3)
{
  void *v4; // eax
  void *ViewSizeConstraints; // esi
  struct IApplicationView *v7; // esi
  int v8; // edx
  int v9; // edx
  HWND WindowForView; // eax
  unsigned int v11; // [esp+0h] [ebp-70h]
  const char *v12; // [esp+4h] [ebp-6Ch]
  int v13; // [esp+8h] [ebp-68h]
  int v14[3]; // [esp+10h] [ebp-60h] BYREF
  int v15; // [esp+1Ch] [ebp-54h] BYREF
  int v16; // [esp+20h] [ebp-50h] BYREF
  _DWORD v17[3]; // [esp+24h] [ebp-4Ch] BYREF
  int v18; // [esp+30h] [ebp-40h] BYREF
  int v19; // [esp+34h] [ebp-3Ch]
  struct IApplicationView *v20; // [esp+38h] [ebp-38h] BYREF
  void *v21; // [esp+3Ch] [ebp-34h] BYREF
  int v22; // [esp+40h] [ebp-30h]
  int v23; // [esp+44h] [ebp-2Ch]
  int v24; // [esp+48h] [ebp-28h] BYREF
  int v25; // [esp+4Ch] [ebp-24h] BYREF
  int v26; // [esp+50h] [ebp-20h]
  int v27; // [esp+54h] [ebp-1Ch]
  int v28; // [esp+58h] [ebp-18h]
  int v29; // [esp+6Ch] [ebp-4h]
  int retaddr; // [esp+74h] [ebp+4h]

  v20 = a3;
  v16 = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 108))(
                 *(_DWORD *)(*(_DWORD *)a2 + 108),
                 a2,
                 &v16);
  ViewSizeConstraints = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1050,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v4,
      v11,
      v12,
      v13);
    return ViewSizeConstraints;
  }
  v24 = 0;
  v29 = 0;
  v7 = v20;
  if ( !v20 || v16 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
    ViewSizeConstraints = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 40))(
                                    *(_DWORD *)(*(_DWORD *)a2 + 40),
                                    a2,
                                    &v24);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 1060;
      goto LABEL_10;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
    ViewSizeConstraints = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)v7 + 40))(
                                    *(_DWORD *)(*(_DWORD *)v7 + 40),
                                    v7,
                                    &v24);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 1056;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        ViewSizeConstraints,
        v11,
        v12,
        v13);
LABEL_32:
      v29 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
      return ViewSizeConstraints;
    }
  }
  v18 = 0;
  v19 = 0;
  ViewSizeConstraints = (void *)(*(int (__thiscall **)(_DWORD, char *, struct IApplicationView *, int *, int *))(*((_DWORD *)this + 13) + 20))(
                                  *(_DWORD *)(*((_DWORD *)this + 13) + 20),
                                  (char *)this + 52,
                                  a2,
                                  &v18,
                                  &v15);
  if ( (int)ViewSizeConstraints < 0 )
  {
    v8 = 1067;
    goto LABEL_10;
  }
  if ( !v15 || v18 <= 0 || v19 <= 0 )
  {
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    ViewSizeConstraints = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v24 + 36))(
                                    *(_DWORD *)(*(_DWORD *)v24 + 36),
                                    v24,
                                    &v25);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 1072;
      goto LABEL_10;
    }
    v18 = (v27 - v25) / 4;
    v19 = (v28 - v26) / 4;
  }
  ViewSizeConstraints = (void *)CompactOverlayPositioner::GetViewSizeConstraints(
                                  this,
                                  a2,
                                  (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v20);
  if ( (int)ViewSizeConstraints < 0 )
  {
    v8 = 1077;
    goto LABEL_10;
  }
  ViewSizeConstraints = (void *)CompactOverlayPositioner::ResizeToMonitorConstraints(this, v24, &v18, v20);
  if ( (int)ViewSizeConstraints < 0 )
  {
    v8 = 1078;
    goto LABEL_10;
  }
  memset(v17, 0, sizeof(v17));
  LOBYTE(v29) = 2;
  v14[0] = (int)a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v14);
  v14[1] = v18;
  v14[2] = v19;
  LOBYTE(v29) = 4;
  std::vector<ViewSizePair>::push_back(v14);
  LOBYTE(v29) = 5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  v29 = 7;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  ViewSizeConstraints = (void *)CompactOverlayPositioner::GetCompactOverlayWindowPositions(v24, a2, &v21);
  if ( (int)ViewSizeConstraints < 0 )
  {
    v9 = 1089;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      ViewSizeConstraints,
      v11,
      v12,
      v13);
    LOBYTE(v29) = 1;
    if ( v21 )
    {
      operator delete(v21);
      v21 = 0;
      v22 = 0;
      v23 = 0;
    }
    LOBYTE(v29) = 0;
    std::vector<ViewSizePair>::_Tidy(v17);
    goto LABEL_32;
  }
  ViewSizeConstraints = (void *)CompactOverlayPositioner::MoveViewsToMonitor(this, v24, v17, &v21, 1, 0);
  if ( (int)ViewSizeConstraints < 0 )
  {
    v9 = 1090;
    goto LABEL_29;
  }
  ViewSizeConstraints = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, _DWORD))(*(_DWORD *)a2 + 216))(
                                  *(_DWORD *)(*(_DWORD *)a2 + 216),
                                  a2,
                                  0);
  if ( (int)ViewSizeConstraints < 0 )
  {
    v9 = 1093;
    goto LABEL_29;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView((_DWORD **)a2);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, a2, WindowForView);
  LOBYTE(v29) = 1;
  if ( v21 )
  {
    operator delete(v21);
    v21 = 0;
    v22 = 0;
    v23 = 0;
  }
  LOBYTE(v29) = 0;
  std::vector<ViewSizePair>::_Tidy(v17);
  v29 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
  return 0;
}
