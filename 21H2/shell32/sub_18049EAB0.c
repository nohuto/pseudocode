/*
 * XREFs of sub_18049EAB0 @ 0x18049EAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18049EF8C @ 0x18049EF8C (sub_18049EF8C.c)
 */

_QWORD *__fastcall sub_18049EAB0(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805CEA78;
  --dword_1807026C0;
  sub_18049EF8C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
