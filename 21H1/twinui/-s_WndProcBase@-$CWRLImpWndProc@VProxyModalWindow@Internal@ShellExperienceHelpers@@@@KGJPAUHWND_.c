/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VProxyModalWindow@Internal@ShellExperienceHelpers@@@@KGJPAUHWND__@@IIJ@Z @ 0x102D6680
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IBEXXZ @ 0x102CD82E (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IBEX.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAEKXZ @ 0x102CD85B (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAE.c)
 */

int __stdcall CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam)
{
  int v3; // edi
  LONG WindowLongW; // eax
  LONG v6; // esi
  int v7; // esi
  LONG v8; // [esp-4h] [ebp-28h]
  LPARAM v9; // [esp+0h] [ebp-24h]
  LONG v10; // [esp+10h] [ebp-14h]
  int v11[4]; // [esp+14h] [ebp-10h] BYREF

  if ( Msg == 129 )
  {
    v3 = *(_DWORD *)HIDWORD(wParam);
    if ( *(_DWORD *)HIDWORD(wParam) )
    {
      v8 = *(_DWORD *)HIDWORD(wParam);
      *(_DWORD *)(v3 + 12) = hWnd;
      SetWindowLongW(hWnd, 0, v8);
      return (**(int (__thiscall ***)(int, HWND, int, _DWORD, _DWORD))(v3 + 8))(
               v3 + 8,
               hWnd,
               129,
               wParam,
               HIDWORD(wParam));
    }
    else
    {
      return 0;
    }
  }
  else
  {
    WindowLongW = GetWindowLongW(hWnd, 0);
    v6 = WindowLongW;
    v10 = WindowLongW;
    if ( !WindowLongW )
      return DefWindowProcW(hWnd, Msg, wParam, v9);
    v11[0] = WindowLongW;
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(v11);
    v11[3] = 0;
    v7 = (**(int (__thiscall ***)(int, HWND, UINT, _DWORD, _DWORD))(v6 + 8))(v6 + 8, hWnd, Msg, wParam, HIDWORD(wParam));
    if ( Msg == 130 )
    {
      SetWindowLongW(hWnd, 0, 0);
      *(_DWORD *)(v10 + 12) = 0;
    }
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(v11);
    return v7;
  }
}
