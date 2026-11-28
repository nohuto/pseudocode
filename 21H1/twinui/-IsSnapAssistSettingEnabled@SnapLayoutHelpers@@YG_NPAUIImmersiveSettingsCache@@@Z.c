/*
 * XREFs of ?IsSnapAssistSettingEnabled@SnapLayoutHelpers@@YG_NPAUIImmersiveSettingsCache@@@Z @ 0x1038C564
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D (-_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __thiscall SnapLayoutHelpers::IsSnapAssistSettingEnabled(void *ecx0)
{
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, const char **))(*(_DWORD *)ecx0 + 16))(
                 *(_DWORD *)(*(_DWORD *)ecx0 + 16),
                 ecx0,
                 3,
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
