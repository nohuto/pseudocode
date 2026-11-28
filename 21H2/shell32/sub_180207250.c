/*
 * XREFs of sub_180207250 @ 0x180207250
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180206BCC @ 0x180206BCC (sub_180206BCC.c)
 */

LPVOID __fastcall sub_180207250(LPVOID lpMem, char a2)
{
  sub_180206BCC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
