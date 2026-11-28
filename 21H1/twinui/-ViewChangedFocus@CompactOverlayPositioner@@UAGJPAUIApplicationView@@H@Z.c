/*
 * XREFs of ?ViewChangedFocus@CompactOverlayPositioner@@UAGJPAUIApplicationView@@H@Z @ 0x101EDD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CompactOverlayPositioner::ViewChangedFocus(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int a3)
{
  HWND WindowForView; // edi
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  int v10[3]; // [esp+10h] [ebp-10h] BYREF
  int v11; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  if ( !a3 )
    return 0;
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView((_DWORD **)a2);
  if ( WindowForView )
  {
    v10[0] = 0;
    v11 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v10);
    if ( (**(int (__thiscall ***)(_DWORD, struct IApplicationView *, GUID *, int *))a2)(
           **(_DWORD **)a2,
           a2,
           &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
           v10) >= 0
      && !GetPropW(WindowForView, L"ViewWindowHasEverUncloaked") )
    {
      SetPropW(WindowForView, L"ViewWindowHasEverUncloaked", HANDLE_FLAG_INHERIT);
      DwmpTransitionWindow((UINT)WindowForView, (UUID *)0x5D);
    }
    v11 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v10);
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int, _DWORD))(*(_DWORD *)a2 + 48))(
                 *(_DWORD *)(*(_DWORD *)a2 + 48),
                 a2,
                 1,
                 0);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    484,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v4,
    v7,
    v8,
    v9);
  return v5;
}
