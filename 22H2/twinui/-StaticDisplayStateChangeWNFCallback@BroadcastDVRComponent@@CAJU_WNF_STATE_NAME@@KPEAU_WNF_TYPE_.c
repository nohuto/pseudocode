/*
 * XREFs of ?StaticDisplayStateChangeWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18009FFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x18017B9B4 (-DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOT.c)
 */

__int64 __fastcall BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        BroadcastDVRComponent *a4,
        struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5,
        ULONG a6)
{
  if ( a6 >= 0x214 )
    BroadcastDVRComponent::DisplayStateChangeWNFCallback(a4, a5);
  return 0LL;
}
