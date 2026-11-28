/*
 * XREFs of CheckAddressesForPortReusability @ 0x1C00F1CA8
 * Callers:
 *     IsReusableAssignment @ 0x1C0090994 (IsReusableAssignment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAddressesForPortReusability(
        char a1,
        char a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax

  if ( a4 == a3 && a6 == a5 )
    return (a2 & 2) != 0 && (a1 & 8) != 0 ? 259 : -1073741757;
  result = 0LL;
  if ( !a4 )
    return a7 != 0 ? 259 : -1073741790;
  if ( !a3 )
    return (a1 & 0x20) != 0 ? 0xC0000043 : 0;
  if ( a4 != a3 )
    return result;
  if ( !a6 )
    return a7 != 0 ? 259 : -1073741790;
  if ( !a5 )
    return (a1 & 0x20) != 0 ? 0xC0000043 : 0;
  return result;
}
