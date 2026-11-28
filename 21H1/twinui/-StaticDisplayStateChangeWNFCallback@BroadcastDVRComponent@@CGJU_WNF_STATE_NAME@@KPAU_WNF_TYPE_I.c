/*
 * XREFs of ?StaticDisplayStateChangeWNFCallback@BroadcastDVRComponent@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10124DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AAEXPBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x101D9BBD (-DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AAEXPBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIF.c)
 */

NTSTATUS __stdcall BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        BroadcastDVRComponent *a4,
        struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5,
        ULONG a6)
{
  if ( a6 >= 0x214 )
    BroadcastDVRComponent::DisplayStateChangeWNFCallback(a4, a5);
  return 0;
}
