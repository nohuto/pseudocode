/*
 * XREFs of sub_180129550 @ 0x180129550
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     sub_18012A97C @ 0x18012A97C (sub_18012A97C.c)
 *     sub_18027DC74 @ 0x18027DC74 (sub_18027DC74.c)
 */

_QWORD *__fastcall sub_180129550(_QWORD *a1, _QWORD *a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v8; // r9

  sub_18027DC74(a1, "SetAppAsDefault");
  *a1 = off_1805C9F58;
  LOBYTE(v8) = *a4;
  sub_18012A97C(a1, *a2, *a3, v8);
  return a1;
}
