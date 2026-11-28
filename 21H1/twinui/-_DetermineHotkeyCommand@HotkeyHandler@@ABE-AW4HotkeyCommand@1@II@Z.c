/*
 * XREFs of ?_DetermineHotkeyCommand@HotkeyHandler@@ABE?AW4HotkeyCommand@1@II@Z @ 0x1038ACC0
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall HotkeyHandler::_DetermineHotkeyCommand(int a1, int a2)
{
  int result; // eax

  result = 4;
  switch ( a1 )
  {
    case '%':
      return 0;
    case '\'':
      return 1;
    case '&':
      return 2;
  }
  if ( a1 != 40 )
    return result;
  return 3;
}
