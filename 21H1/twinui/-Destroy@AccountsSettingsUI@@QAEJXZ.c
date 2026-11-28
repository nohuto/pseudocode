/*
 * XREFs of ?Destroy@AccountsSettingsUI@@QAEJXZ @ 0x10360D3D
 * Callers:
 *     ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0 (-Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ @ 0x1035FDF1 (-_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103626A0 (-OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall AccountsSettingsUI::Destroy(AccountsSettingsUI *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 37) + 148))(
           *(_DWORD *)(**((_DWORD **)this + 37) + 148),
           *((_DWORD *)this + 37));
}
