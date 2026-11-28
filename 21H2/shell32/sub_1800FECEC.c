/*
 * XREFs of sub_1800FECEC @ 0x1800FECEC
 * Callers:
 *     sub_1800FD2E0 @ 0x1800FD2E0 (sub_1800FD2E0.c)
 *     sub_180109EA8 @ 0x180109EA8 (sub_180109EA8.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1800FECEC(_QWORD *lpMem)
{
  sub_1800AB7BC(lpMem[130]);
  sub_18011498C(lpMem);
  return lpMem;
}
