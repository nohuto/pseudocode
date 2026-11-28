/*
 * XREFs of sub_1801EAC04 @ 0x1801EAC04
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_18012A97C @ 0x18012A97C (sub_18012A97C.c)
 *     sub_18012E4B8 @ 0x18012E4B8 (sub_18012E4B8.c)
 *     sub_180131DA4 @ 0x180131DA4 (sub_180131DA4.c)
 *     sub_1801378F4 @ 0x1801378F4 (sub_1801378F4.c)
 *     sub_180141D58 @ 0x180141D58 (sub_180141D58.c)
 *     sub_180141E14 @ 0x180141E14 (sub_180141E14.c)
 *     sub_180141EC0 @ 0x180141EC0 (sub_180141EC0.c)
 *     sub_180141F9C @ 0x180141F9C (sub_180141F9C.c)
 *     sub_180142048 @ 0x180142048 (sub_180142048.c)
 *     sub_180142104 @ 0x180142104 (sub_180142104.c)
 *     sub_180152C38 @ 0x180152C38 (sub_180152C38.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801EAC04(_DWORD *a1)
{
  bool result; // al

  result = 0;
  if ( !*a1 && !a1[1] && !a1[2] )
    return a1[3] == 0;
  return result;
}
