/*
 * XREFs of GetLocalInterfaceField @ 0x1C013E6D4
 * Callers:
 *     BuildEnumConditions @ 0x1C0059AC4 (BuildEnumConditions.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalInterfaceField(__int16 a1)
{
  if ( a1 <= 50 )
  {
    if ( a1 != 50 )
    {
      switch ( a1 )
      {
        case '$':
        case '&':
          return 7LL;
        case '(':
        case '*':
          return 5LL;
        case ',':
        case '.':
          return 10LL;
      }
    }
    return 11LL;
  }
  switch ( a1 )
  {
    case '4':
    case '6':
      return 11LL;
    case '>':
    case '?':
      return 6LL;
    case '@':
    case 'A':
      return 8LL;
  }
  return 0xFFFFFFFFLL;
}
