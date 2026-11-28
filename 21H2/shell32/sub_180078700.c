/*
 * XREFs of sub_180078700 @ 0x180078700
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_180131DA4 @ 0x180131DA4 (sub_180131DA4.c)
 *     sub_180141D58 @ 0x180141D58 (sub_180141D58.c)
 *     sub_180141E14 @ 0x180141E14 (sub_180141E14.c)
 *     sub_180141F9C @ 0x180141F9C (sub_180141F9C.c)
 *     sub_180142048 @ 0x180142048 (sub_180142048.c)
 *     sub_180142104 @ 0x180142104 (sub_180142104.c)
 *     sub_180152C38 @ 0x180152C38 (sub_180152C38.c)
 * Callees:
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 */

__int64 __fastcall sub_180078700(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 32) )
    return sub_180089370(a1 + 8);
  return result;
}
