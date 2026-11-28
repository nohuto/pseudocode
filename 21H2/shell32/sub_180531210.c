/*
 * XREFs of sub_180531210 @ 0x180531210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

__int64 *__fastcall sub_180531210(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805B8348;
  sub_180034C18(lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
