/*
 * XREFs of ?_DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z @ 0x1803A4788
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803A3420 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180088800 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 */

enum _TABLETMODESTATE *__fastcall HotkeyHandler::_DetermineNewSnapState(
        __int64 a1,
        enum _TABLETMODESTATE *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v5; // rdi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int CallbackContext; // [rsp+40h] [rbp+18h] BYREF

  v5 = a4 + 4LL * a3;
  *(_QWORD *)a2 = *(&HotkeyHandler::s_rgDefaultHotkeyStateMap + v5);
  v6 = TabletModeHelpers::QueryTabletMode(&CallbackContext, a2);
  if ( v6 >= 0 )
  {
    if ( CallbackContext == 1 )
      *(_QWORD *)a2 = *(&HotkeyHandler::s_rgHotkeyStateMapTabletMode + v5);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D8,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)(unsigned int)v6);
  }
  return a2;
}
