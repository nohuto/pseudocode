/*
 * XREFs of WfpAleUninitializePeerTable @ 0x1C013D150
 * Callers:
 *     WfpAleUninitializePeerManagement @ 0x1C0132BC4 (WfpAleUninitializePeerManagement.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerTable()
{
  PplDestroyLookasideList(peerAddrV4PPLookasideList, 0x34506C41u);
  PplDestroyLookasideList(peerAddrV6PPLookasideList, 0x36506C41u);
  PplDestroyLookasideList(peerInfoPPLookasideList, 0x69506C41u);
  return PplDestroyLookasideList(peerInfoPPLookasideListNoQuota, 0x69506C41u);
}
