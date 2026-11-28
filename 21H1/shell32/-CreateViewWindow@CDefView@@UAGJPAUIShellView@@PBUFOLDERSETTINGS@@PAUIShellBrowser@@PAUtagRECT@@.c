/*
 * XREFs of ?CreateViewWindow@CDefView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x69A3D0D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateViewWindow2@CDefView@@UAGJPAU_SV2CVW2_PARAMS@@@Z @ 0x69A3D050 (-CreateViewWindow2@CDefView@@UAGJPAU_SV2CVW2_PARAMS@@@Z.c)
 */

int __stdcall CDefView::CreateViewWindow(
        IUnknown *punkSite,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  int v6; // esi
  _SV2CVW2_PARAMS v8; // [esp+Ch] [ebp-20h] BYREF

  v8.pvid = 0;
  v8.hwndView = 0;
  v8.psvPrev = a2;
  v8.cbSize = 28;
  v8.pfs = a3;
  v8.psbOwner = a4;
  v8.prcView = a5;
  v6 = CDefView::CreateViewWindow2(punkSite, &v8);
  *a6 = v8.hwndView;
  if ( v6 >= 0 )
    return IsAppCompatModeEnabled(3) == 0 ? v6 : 0;
  return v6;
}
