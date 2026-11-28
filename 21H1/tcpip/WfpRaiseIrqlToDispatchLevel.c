/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C008BFD4
 * Callers:
 *     WfpShimGetStorageForClassifyValues @ 0x1C0009974 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0045420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0047FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C01269DC (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     <none>
 */

KIRQL WfpRaiseIrqlToDispatchLevel()
{
  KIRQL v0; // bl
  __int64 v1; // r8

  v0 = KfRaiseIrql(2u);
  if ( gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v1 = 5;
  }
  return v0;
}
