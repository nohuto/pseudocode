/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C012F798
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00188FC (WfpAleProcessSocketOption.c)
 *     UdpSendMessages @ 0x1C0079600 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C0095F90 (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0134250 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 200LL) == 0 ? 0xC0000022 : 0;
}
