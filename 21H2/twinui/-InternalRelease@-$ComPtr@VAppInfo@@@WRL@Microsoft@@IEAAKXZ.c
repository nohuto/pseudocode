/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180368BFC
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803691C0 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18036AF48 (--1SettingsController@@MEAA@XZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18036B0B0 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x18036DE30 (--_GAccountsSettingsButton@@UEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036F434 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x180370C7C (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1803743D8 (--1CAccountWidget@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x18043CDDC (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ??_GAppInfo@@AEAAPEAXI@Z @ 0x18043B018 (--_GAppInfo@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(volatile signed __int32 **a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rcx
  unsigned __int32 v4; // ebx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = _InterlockedDecrement(v3);
    if ( !v4 )
      AppInfo::`scalar deleting destructor'((AppInfo *)v3, (unsigned int)a1);
    return v4;
  }
  return result;
}
