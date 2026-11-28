/*
 * XREFs of sub_18012B4B0 @ 0x18012B4B0
 * Callers:
 *     sub_18012B468 @ 0x18012B468 (sub_18012B468.c)
 *     sub_18012B8D0 @ 0x18012B8D0 (sub_18012B8D0.c)
 *     sub_18012C1C8 @ 0x18012C1C8 (sub_18012C1C8.c)
 * Callees:
 *     sub_18012BCF8 @ 0x18012BCF8 (sub_18012BCF8.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

void __fastcall sub_18012B4B0(__int64 a1, _QWORD *a2)
{
  if ( a2[8] )
    sub_18012BCF8();
  unknown_libname_758(a2 + 4);
  sub_180120238(a2, 0x48uLL);
}
