/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C012DF38
 * Callers:
 *     UdpSendMessages @ 0x1C0022DA0 (UdpSendMessages.c)
 *     WfpAleProcessSocketOption @ 0x1C0045A28 (WfpAleProcessSocketOption.c)
 *     InetInspectAncillaryData @ 0x1C00940E0 (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0132950 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 200LL) == 0 ? 0xC0000022 : 0;
}
