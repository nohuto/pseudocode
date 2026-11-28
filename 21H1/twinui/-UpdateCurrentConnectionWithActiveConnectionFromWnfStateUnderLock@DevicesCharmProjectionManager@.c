/*
 * XREFs of ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372CDD
 * Callers:
 *     ?OnInitialMiracastStateQueriedUnderLock@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371B6E (-OnInitialMiracastStateQueriedUnderLock@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPA.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371BCF (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PAPAVMiracastConnection@@@Z @ 0x10372864 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z.c)
 */

int __thiscall DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
        struct IUnknown *this,
        int a2,
        int a3,
        unsigned int a4)
{
  int NewActiveMiracastConnectionFromWnfState; // esi
  struct MiracastConnection *v7; // [esp+8h] [ebp-4h] BYREF

  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  NewActiveMiracastConnectionFromWnfState = DevicesCharmProjectionManager::TryGetNewActiveMiracastConnectionFromWnfState(
                                              this,
                                              a2,
                                              a3,
                                              a4,
                                              &v7);
  if ( NewActiveMiracastConnectionFromWnfState >= 0 && v7 )
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock((DevicesCharmProjectionManager *)this, v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return NewActiveMiracastConnectionFromWnfState;
}
