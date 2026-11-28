/*
 * XREFs of sub_18043E010 @ 0x18043E010
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 */

__int64 __fastcall sub_18043E010(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( (a4 & 3) == 1 && (a3 & 0x66) != 0 )
    return sub_18043F414(a1 - 336);
  return result;
}
