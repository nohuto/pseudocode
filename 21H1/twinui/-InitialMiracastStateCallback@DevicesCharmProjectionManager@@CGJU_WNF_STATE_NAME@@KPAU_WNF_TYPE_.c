/*
 * XREFs of ?InitialMiracastStateCallback@DevicesCharmProjectionManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10371880
 * Callers:
 *     <none>
 * Callees:
 *     ?OnInitialMiracastStateQueriedUnderLock@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371B6E (-OnInitialMiracastStateQueriedUnderLock@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPA.c)
 */

NTSTATUS __thiscall DevicesCharmProjectionManager::InitialMiracastStateCallback(
        void *this,
        WNF_STATE_NAME a2,
        WNF_CHANGE_STAMP a3,
        PWNF_TYPE_ID a4,
        DevicesCharmProjectionManager *a5,
        const void *a6,
        ULONG a7)
{
  struct _WNF_STATE_NAME v8; // [esp-14h] [ebp-14h]

  v8.Data[1] = (ULONG)this;
  v8.Data[0] = (ULONG)this;
  DevicesCharmProjectionManager::OnInitialMiracastStateQueriedUnderLock(
    a5,
    v8,
    (unsigned int)a6,
    (struct _WNF_TYPE_ID *)a2.Data[0],
    (const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *)a2.Data[1]);
  return 0;
}
