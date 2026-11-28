/*
 * XREFs of IPsecWfpDispatchTableInit @ 0x1C025D6A0
 * Callers:
 *     InetStartInspectionModule @ 0x1C0120BE8 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *IPsecWfpDispatchTableInit())(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  __int64 (__fastcall *result)(__int64, unsigned int, _WORD *, _DWORD *, _WORD *, _DWORD *); // rax

  gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
  qword_1C02042A8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
  qword_1C02042B0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
  qword_1C02042B8 = (__int64)IpSecTlPacketsOutProcessing;
  qword_1C02042C0 = (__int64)IpSecTlPacketsInProcessing;
  qword_1C02042D0 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
  qword_1C02042C8 = (__int64)IpSecFwPacketsProcessing;
  qword_1C02042D8 = (__int64)IPsecFwAddFlowContext;
  qword_1C02042E0 = (__int64)IPsecCacheTLShimEpoch;
  result = IPsecGetCachedTLShimEpoch;
  qword_1C02042E8 = (__int64)IPsecGetCachedTLShimEpoch;
  return result;
}
