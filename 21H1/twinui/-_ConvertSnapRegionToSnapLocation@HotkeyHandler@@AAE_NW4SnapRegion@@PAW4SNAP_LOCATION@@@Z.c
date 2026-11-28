/*
 * XREFs of ?_ConvertSnapRegionToSnapLocation@HotkeyHandler@@AAE_NW4SnapRegion@@PAW4SNAP_LOCATION@@@Z @ 0x1014AFE1
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     <none>
 */

char __stdcall HotkeyHandler::_ConvertSnapRegionToSnapLocation(int a1, _DWORD *a2)
{
  *a2 = 0;
  if ( a1 != 1 )
  {
    if ( a1 <= 2 )
      return 0;
    if ( a1 <= 5 )
    {
      *a2 = 1;
    }
    else if ( a1 <= 6 || a1 > 8 )
    {
      return 0;
    }
  }
  return 1;
}
