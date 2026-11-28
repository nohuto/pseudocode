/*
 * XREFs of WfpConvertCorrelationIdToGuid @ 0x1C01C0CD0
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023B95C (IPSecAddOutboundSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024AD74 (IPSecInitiatorNegotiateSa.c)
 *     IPSecRekeySa @ 0x1C024B684 (IPSecRekeySa.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall WfpConvertCorrelationIdToGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = Microsoft_Windows_Networking_ProviderId;
  *(_QWORD *)a2 = a1;
  return result;
}
