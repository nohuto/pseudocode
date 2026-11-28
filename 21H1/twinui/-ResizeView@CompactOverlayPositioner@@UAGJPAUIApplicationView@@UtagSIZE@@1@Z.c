/*
 * XREFs of ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ResizeCompactOverlayModeView@AAPAUIApplicationView@@AAUtagSIZE@@ABU2@@OverlayModeTelemetry@@SGXAAPAUIApplicationView@@AAUtagSIZE@@ABU2@@Z @ 0x101E9F55 (--$ResizeCompactOverlayModeView@AAPAUIApplicationView@@AAUtagSIZE@@ABU2@@OverlayModeTelemetry@@S.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AAE?AUtagSIZE@@PAUHWND__@@ABU2@I@Z @ 0x101EBC0B (-GetNonClientArea@CompactOverlayPositioner@@AAE-AUtagSIZE@@PAUHWND__@@ABU2@I@Z.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagRECT@@@Z @ 0x101EBE5C (-GetRectFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z @ 0x101EBF5D (-GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101EBFD4 (-GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySiz.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED38F (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4Co.c)
 */

void *__thiscall CompactOverlayPositioner::ResizeView(
        CompactOverlayPositioner *ecx0,
        CompactOverlayPositioner *this,
        struct IApplicationView *a3,
        struct tagSIZE a4,
        struct tagSIZE a5)
{
  void *SizeFromView; // eax
  void *ViewSizeConstraints; // esi
  int v8; // edx
  CompactOverlayPositioner *v9; // ebx
  HWND WindowForView; // eax
  CompactOverlayPositioner *v11; // ecx
  int v12; // eax
  int v13; // eax
  CompactOverlayPositioner *v14; // ecx
  int v15; // [esp-4h] [ebp-68h]
  unsigned int v16; // [esp+0h] [ebp-64h]
  const char *v17; // [esp+4h] [ebp-60h]
  int v18; // [esp+8h] [ebp-5Ch]
  _BYTE v19[4]; // [esp+10h] [ebp-54h] BYREF
  HWND__ v20; // [esp+14h] [ebp-50h] BYREF
  int v21; // [esp+18h] [ebp-4Ch]
  struct tagSIZE v22; // [esp+1Ch] [ebp-48h] BYREF
  struct IApplicationView *v23; // [esp+24h] [ebp-40h] BYREF
  int v24; // [esp+28h] [ebp-3Ch] BYREF
  struct tagSIZE v25; // [esp+2Ch] [ebp-38h] BYREF
  int nNumber; // [esp+34h] [ebp-30h] BYREF
  int cy; // [esp+38h] [ebp-2Ch]
  int nNumerator; // [esp+3Ch] [ebp-28h] BYREF
  struct IImmersiveMonitor *v29; // [esp+40h] [ebp-24h] BYREF
  struct tagRECT v30; // [esp+44h] [ebp-20h] BYREF
  int v31; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  v23 = a3;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(ecx0, a3, &v22);
  ViewSizeConstraints = SizeFromView;
  if ( (int)SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      605,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView,
      v16,
      v17,
      v18);
    return ViewSizeConstraints;
  }
  if ( v22 != a4 )
  {
    v29 = 0;
    v31 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v29);
    ViewSizeConstraints = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, struct IImmersiveMonitor **))(*(_DWORD *)a3 + 40))(
                                    *(_DWORD *)(*(_DWORD *)a3 + 40),
                                    a3,
                                    &v29);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 612;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        ViewSizeConstraints,
        v16,
        v17,
        v18);
      v31 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v29);
      return ViewSizeConstraints;
    }
    v9 = (CompactOverlayPositioner *)((char *)this - 44);
    ViewSizeConstraints = (void *)CompactOverlayPositioner::GetViewSizeConstraints(
                                    (CompactOverlayPositioner *)((char *)this - 44),
                                    (int **)a3,
                                    (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v24);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 615;
      goto LABEL_17;
    }
    nNumber = a5.cx;
    cy = a5.cy;
    ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(v9, v29, &nNumber, v24);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 617;
      goto LABEL_17;
    }
    ViewSizeConstraints = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *, _BYTE *))(*(_DWORD *)v29 + 56))(
                                    *(_DWORD *)(*(_DWORD *)v29 + 56),
                                    v29,
                                    &nNumerator,
                                    v19);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 621;
      goto LABEL_17;
    }
    v15 = nNumerator;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView((_DWORD **)a3);
    CompactOverlayPositioner::GetNonClientArea(v11, &v20, WindowForView, &nNumber, v15);
    v12 = MulDiv(nNumber, nNumerator, 96);
    v25.cx = v20.unused + v12;
    v13 = MulDiv(cy, nNumerator, 96);
    v25.cy = v21 + v13;
    ViewSizeConstraints = CompactOverlayPositioner::GetRectFromView(v14, a3, &v30);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 629;
      goto LABEL_17;
    }
    v30.bottom = v25.cy + v30.top;
    v30.right = v25.cx + v30.left;
    ViewSizeConstraints = (void *)CompactOverlayPositioner::ApplyStyleToView(v9, v29, a3, 4, &v30);
    if ( (int)ViewSizeConstraints < 0 )
    {
      v8 = 635;
      goto LABEL_17;
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(&v23, &v22, &v25);
    v31 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v29);
  }
  return 0;
}
