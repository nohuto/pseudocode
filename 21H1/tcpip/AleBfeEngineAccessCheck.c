/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C012F9F8
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0002A9C (WfpAleProcessSocketOption.c)
 *     UdpSendMessages @ 0x1C0021780 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C008AA60 (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0134560 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 144LL) == 0 ? 0xC0000022 : 0;
}
