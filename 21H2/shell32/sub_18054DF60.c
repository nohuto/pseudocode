/*
 * XREFs of sub_18054DF60 @ 0x18054DF60
 * Callers:
 *     sub_18015FCF0 @ 0x18015FCF0 (sub_18015FCF0.c)
 *     sub_18015FD00 @ 0x18015FD00 (sub_18015FD00.c)
 *     sub_18054E710 @ 0x18054E710 (sub_18054E710.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18054DE9C @ 0x18054DE9C (sub_18054DE9C.c)
 */

LPVOID __fastcall sub_18054DF60(LPVOID lpMem, char a2)
{
  sub_18054DE9C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
