/*
 * XREFs of WfpShimClassifyOutToIpFilterAction @ 0x1C0128350
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01284BC (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012CE50 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012DAF0 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012E04C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimClassifyOutToIpFilterAction(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4097 )
    return (2 * (*(_BYTE *)(a1 + 28) & 1)) | 1u;
  else
    return 0LL;
}
