/*
 * XREFs of GetLocalPortField @ 0x1C005C560
 * Callers:
 *     FindPermittedPorts @ 0x1C00592F8 (FindPermittedPorts.c)
 *     BuildEnumConditions @ 0x1C0059AC4 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0129F48 (IndicateVetoAudit.c)
 *     GetFilterPortRange @ 0x1C013E600 (GetFilterPortRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalPortField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 > 46 )
  {
    if ( a1 >= 70 )
    {
      if ( a1 == 70 || a1 == 71 )
        return 2LL;
      result = 3LL;
      if ( a1 != 74 && a1 != 75 && (unsigned int)(a1 - 76) >= 2 )
        return 0LL;
      return result;
    }
    return 4LL;
  }
  if ( a1 == 46 )
    return 4LL;
  if ( a1 > 26 )
  {
    if ( a1 == 28 || a1 == 30 )
      return 5LL;
    if ( a1 != 32 && a1 != 34 )
      return 4LL;
    return 0xFFFFFFFFLL;
  }
  if ( a1 == 26 )
    return 4LL;
  if ( a1 > 16 )
  {
    if ( a1 != 18 && (a1 == 20 || a1 == 22) )
      return 3LL;
    return 4LL;
  }
  result = 4LL;
  if ( a1 < 12 )
    return 0xFFFFFFFFLL;
  return result;
}
