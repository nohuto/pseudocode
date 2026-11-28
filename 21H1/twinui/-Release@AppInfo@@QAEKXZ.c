/*
 * XREFs of ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0
 * Callers:
 *     ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0 (-Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION.c)
 *     ??1SettingsController@@MAE@XZ @ 0x1035EE92 (--1SettingsController@@MAE@XZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z @ 0x1035EF9E (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z.c)
 *     ??1AccountsSettingsButton@@UAE@XZ @ 0x1036123E (--1AccountsSettingsButton@@UAE@XZ.c)
 *     ??1AccountsSettingsController@@MAE@XZ @ 0x1036220E (--1AccountsSettingsController@@MAE@XZ.c)
 *     ??1AccountActionsUI@@UAE@XZ @ 0x1036330D (--1AccountActionsUI@@UAE@XZ.c)
 *     ??1CAccountWidget@@MAE@XZ @ 0x10365D9C (--1CAccountWidget@@MAE@XZ.c)
 *     ??1PermissionsController@@MAE@XZ @ 0x10400DAD (--1PermissionsController@@MAE@XZ.c)
 * Callees:
 *     ??1AppInfo@@AAE@XZ @ 0x103FF718 (--1AppInfo@@AAE@XZ.c)
 */

signed __int32 __thiscall AppInfo::Release(AppInfo *this)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    AppInfo::~AppInfo(this);
    operator delete(this);
  }
  return v2;
}
