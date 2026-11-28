/*
 * XREFs of OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x69C91F92
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo(_BYTE *this)
{
  int result; // eax

  result = *this != 0;
  if ( this[1] )
    result |= 4u;
  if ( this[2] )
    result |= 8u;
  if ( this[3] )
    result |= 0x10u;
  if ( this[4] )
    result |= 0x20u;
  if ( this[5] )
    result |= 0x40u;
  if ( this[6] )
    result |= 0x80u;
  if ( this[7] )
    result |= 0x100u;
  if ( this[8] )
    result |= 0x200u;
  if ( this[9] )
    result |= 2u;
  if ( this[10] )
    result |= 0x400u;
  if ( this[11] )
    return result | 0x800;
  return result;
}
