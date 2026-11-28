/*
 * XREFs of ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YG_NPAUIImmersiveSettingsCache@@@Z @ 0x1038C522
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __thiscall SnapLayoutHelpers::IsSmartFillSettingEnabled(void *ecx0)
{
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, const char **))(*(_DWORD *)ecx0 + 16))(
                 *(_DWORD *)(*(_DWORD *)ecx0 + 16),
                 ecx0,
                 4,
                 &v4);
  if ( (int)v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v1,
      v3,
      v4,
      savedregs);
    return 0;
  }
  return v4 != 0;
}
