/*
 * XREFs of sub_18034B0F0 @ 0x18034B0F0
 * Callers:
 *     sub_18034BBE0 @ 0x18034BBE0 (sub_18034BBE0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18034AF18 @ 0x18034AF18 (sub_18034AF18.c)
 */

LPVOID __fastcall sub_18034B0F0(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805CBA58;
  *((_QWORD *)lpMem + 1) = &off_1805CBA88;
  sub_18034AF18((DirectUI::Element **)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
