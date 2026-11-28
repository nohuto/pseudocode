/*
 * XREFs of OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x69C91FFE
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo(_BYTE *this)
{
  int result; // eax

  result = *this != 0;
  if ( this[1] )
    result |= 2u;
  if ( this[27] )
    result |= 0x800000u;
  if ( this[2] )
    result |= 4u;
  if ( this[4] )
    result |= 8u;
  if ( this[6] )
    result |= 0x10u;
  if ( this[22] )
    result |= 0x20u;
  if ( this[23] )
    result |= 0x20000u;
  if ( this[24] )
    result |= 0x4000000u;
  if ( this[8] )
    result |= 0x40u;
  if ( this[9] )
    result |= 0x400000u;
  if ( this[10] )
    result |= 0x80u;
  if ( this[11] )
    result |= 0x100u;
  if ( this[12] )
    result |= 0x200u;
  if ( this[19] )
    result |= 0x40000u;
  if ( this[18] )
    result |= 0x400u;
  if ( this[13] )
    result |= 0x800u;
  if ( this[14] )
    result |= 0x1000u;
  if ( this[15] )
    result |= 0x2000u;
  if ( this[16] )
    result |= 0x4000u;
  if ( this[17] )
    result |= 0x8000u;
  if ( this[26] )
    result |= 0x200000u;
  if ( this[25] )
    result |= 0x80000u;
  if ( this[20] )
    result |= 0x100000u;
  if ( this[21] )
    result |= 0x10000u;
  if ( *((_DWORD *)this + 40) )
    result |= 0x1000000u;
  if ( this[29] )
    return result | 0x2000000;
  return result;
}
