/*
 * XREFs of ?OnInitialMiracastStateQueriedUnderLock@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371B6E
 * Callers:
 *     ?InitialMiracastStateCallback@DevicesCharmProjectionManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10371880 (-InitialMiracastStateCallback@DevicesCharmProjectionManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_.c)
 * Callees:
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x10372CDD (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 *     _WPP_SF_SDD@28 @ 0x10372DA2 (_WPP_SF_SDD@28_ea_10372DA2.c)
 */

void __thiscall DevicesCharmProjectionManager::OnInitialMiracastStateQueriedUnderLock(
        DevicesCharmProjectionManager *this,
        struct _WNF_STATE_NAME a2,
        unsigned int a3,
        struct _WNF_TYPE_ID *a4,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SDD(0x31u, *((_QWORD *)WPP_GLOBAL_Control + 12), a3 + 4, *(_DWORD *)(a3 + 524), *(_DWORD *)(a3 + 528));
  }
  DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
    this,
    a3 + 4,
    *(_DWORD *)(a3 + 524),
    *(_DWORD *)(a3 + 528));
}
