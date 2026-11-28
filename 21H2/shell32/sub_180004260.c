/*
 * XREFs of sub_180004260 @ 0x180004260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004620 @ 0x180004620 (sub_180004620.c)
 */

__int64 __fastcall sub_180004260(_BYTE *a1, int a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 131078:
      return a1[737] == 0;
    case 131079:
      result = 0LL;
      if ( !a1[737] && !a1[736] )
        return 1LL;
      break;
    case 131092:
      return a1[208] != 0;
    default:
      if ( (a2 & 0x2000000) != 0 )
        return sub_180247F04(a1 - 8);
      else
        return sub_180004620();
  }
  return result;
}
