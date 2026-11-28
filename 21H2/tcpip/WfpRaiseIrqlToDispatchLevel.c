/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C0097644
 * Callers:
 *     WfpShimGetStorageForClassifyValues @ 0x1C001F4F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C0126704 (WfpReinjectTunnelPacketFL.c)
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
