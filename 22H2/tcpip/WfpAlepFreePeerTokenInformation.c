/*
 * XREFs of WfpAlepFreePeerTokenInformation @ 0x1C013C244
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepEndpointCleanup @ 0x1C00525F0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083BC0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012D784 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012D990 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012DCFC (WfpAleTransferAleIpsecContext.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013BE34 (WfpAleSetOrClearPeerTokenInformation.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 */

unsigned __int64 __fastcall WfpAlepFreePeerTokenInformation(void ***a1)
{
  void **v1; // rbx
  unsigned int v2; // esi
  unsigned __int64 result; // rax
  void **i; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  for ( i = v1; v2 < *(_DWORD *)v1; ++v2 )
    WfpAleDecrementWaitRef(*((_QWORD *)v1[1] + 4 * v2 + 3) + 32LL);
  WfpPoolFree(v1 + 1);
  result = WfpPoolFree((void **)&i);
  *a1 = 0LL;
  return result;
}
