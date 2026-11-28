/*
 * XREFs of GetRemoteAddressField @ 0x1C012ADF0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C012AFD4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012B6F8 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRemoteAddressField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 > 40 )
  {
    if ( a1 > 65 )
    {
      if ( a1 > 70 )
        return 1LL;
      if ( a1 != 66 && a1 != 67 )
      {
        if ( a1 > 69 )
          return 1LL;
        return 0xFFFFFFFFLL;
      }
    }
    else if ( a1 != 65 )
    {
      if ( a1 > 50 )
      {
        if ( a1 != 52 && a1 != 54 && a1 <= 63 )
          return 0xFFFFFFFFLL;
      }
      else if ( a1 == 42 )
      {
        return 0xFFFFFFFFLL;
      }
    }
    return 6LL;
  }
  if ( a1 == 40 )
    return 0xFFFFFFFFLL;
  if ( a1 > 20 )
  {
    switch ( a1 )
    {
      case 22:
      case 24:
      case 26:
        return 2LL;
      case 28:
      case 30:
        return 3LL;
      case 32:
      case 34:
        return 1LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 == 20 )
    return 2LL;
  if ( a1 > 11 )
  {
    if ( a1 >= 16 )
      return 3LL;
    return 2LL;
  }
  result = 1LL;
  if ( a1 < 10 && a1 >= 4 && (a1 == 4 || a1 == 6) )
    return 2LL;
  return result;
}
