/*
 * XREFs of ?_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CG_NPAUHWND__@@@Z @ 0x10281442
 * Callers:
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPAUHWND__@@@Z @ 0x1027B4A3 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPA.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __thiscall CImmersiveHotkeyNotification::_IsWindowAmbiguousForMonitorMapping(HWND this)
{
  char v2; // bl
  tagRECT Rect; // [esp+8h] [ebp-21Ch] BYREF
  WCHAR ClassName[260]; // [esp+18h] [ebp-20Ch] BYREF

  if ( !this
    || this == GetShellWindow()
    || this == GetDesktopWindow()
    || !IsWindowVisible(this)
    || !GetWindowRect(this, &Rect)
    || IsRectEmpty(&Rect)
    || GetClassNameW(this, ClassName, 260) <= 0 )
  {
    return 1;
  }
  v2 = 1;
  if ( CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2;
  return v2;
}
