/*
 * XREFs of ?SetInvokePointFromHWND@CExecuteItem@@QAEXPAUHWND__@@@Z @ 0x103D0563
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x101A776F (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@PAUIUnknown@@@Z @ 0x10222514 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS.c)
 *     ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992 (-_LaunchMoSet@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CExecuteItem::SetInvokePointFromHWND(CExecuteItem *this, HWND hWnd)
{
  LONG left; // eax
  tagRECT Rect; // [esp+4h] [ebp-14h] BYREF

  if ( GetWindowRect(hWnd, &Rect) )
  {
    left = Rect.left;
    *((_DWORD *)this + 1) |= 0x20000000u;
    *((_DWORD *)this + 14) = left;
    *((_DWORD *)this + 15) = Rect.top;
  }
}
