/*
 * XREFs of FamilyToLayerIdOutboundTransport @ 0x1C011EDEC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0034D10 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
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
