/*
 * XREFs of FamilyToLayerIdOutboundTransport @ 0x1C0120870
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FamilyToLayerIdOutboundTransport(__int16 a1)
{
  __int64 result; // rax

  result = 18LL;
  if ( a1 == 2 )
    return 16LL;
  return result;
}
