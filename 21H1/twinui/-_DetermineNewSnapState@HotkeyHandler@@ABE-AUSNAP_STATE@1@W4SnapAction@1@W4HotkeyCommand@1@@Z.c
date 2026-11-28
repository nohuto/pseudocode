/*
 * XREFs of ?_DetermineNewSnapState@HotkeyHandler@@ABE?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z @ 0x1038ACF3
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x100BB0C8 (-QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

_DWORD *__stdcall HotkeyHandler::_DetermineNewSnapState(_DWORD *a1, int a2, int a3)
{
  int v3; // edi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF
  void *retaddr; // [esp+10h] [ebp+4h]

  v3 = a3 + 4 * a2;
  *a1 = *(&HotkeyHandler::s_rgDefaultHotkeyStateMap + 2 * v3);
  a1[1] = dword_1043B5DC[2 * v3];
  v4 = TabletModeHelpers::QueryTabletMode(&v8);
  if ( (int)v4 >= 0 )
  {
    if ( v8 == 1 )
    {
      *a1 = *(&HotkeyHandler::s_rgHotkeyStateMapTabletMode + 2 * v3);
      a1[1] = dword_1043B75C[2 * v3];
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      v4,
      v6,
      v7,
      v8);
  }
  return a1;
}
