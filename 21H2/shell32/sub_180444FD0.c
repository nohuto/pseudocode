/*
 * XREFs of sub_180444FD0 @ 0x180444FD0
 * Callers:
 *     sub_18015D440 @ 0x18015D440 (sub_18015D440.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180132F54 @ 0x180132F54 (sub_180132F54.c)
 *     sub_180444F30 @ 0x180444F30 (sub_180444F30.c)
 */

DirectUI::Element *__fastcall sub_180444FD0(DirectUI::Element *lpMem, char a2)
{
  sub_180132F54((__int64)lpMem + 272);
  sub_180444F30(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
