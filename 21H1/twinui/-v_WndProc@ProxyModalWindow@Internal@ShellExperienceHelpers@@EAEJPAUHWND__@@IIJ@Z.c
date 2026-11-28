/*
 * XREFs of ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EAEJPAUHWND__@@IIJ@Z @ 0x102D67F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??B?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QBEPQBoolStruct@Details@12@HXZ @ 0x10142F25 (--B-$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QBEPQBoolStruct@Details@12@HXZ.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAEKXZ @ 0x102CD85B (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAE.c)
 */

LRESULT __thiscall ShellExperienceHelpers::Internal::ProxyModalWindow::v_WndProc(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam)
{
  _DWORD *v5; // ecx
  HWND LastActivePopup; // eax
  LPARAM v8; // [esp+0h] [ebp-8h]

  if ( Msg == 134 )
  {
    if ( (_DWORD)wParam && _InterlockedCompareExchange((volatile signed __int32 *)this + 12, 1, 1) )
      PostMessageW(hWnd, *((_DWORD *)this + 13), 0LL, v8);
  }
  else if ( Msg == *((_DWORD *)this + 13) )
  {
    if ( GetForegroundWindow() == hWnd )
    {
      if ( Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>::operator int Microsoft::WRL::Details::BoolStruct::*((_DWORD *)this + 11) != -1 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v5 + 12))(*(_DWORD *)(*(_DWORD *)*v5 + 12), *v5);
      LastActivePopup = GetLastActivePopup(*((HWND *)this + 9));
      SetForegroundWindow(LastActivePopup);
    }
  }
  else if ( Msg == *((_DWORD *)this + 14) )
  {
    DestroyWindow(hWnd);
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((int *)this + 10);
  }
  return DefWindowProcW(hWnd, Msg, wParam, v8);
}
