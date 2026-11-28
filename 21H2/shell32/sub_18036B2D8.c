/*
 * XREFs of sub_18036B2D8 @ 0x18036B2D8
 * Callers:
 *     sub_18036A2D0 @ 0x18036A2D0 (sub_18036A2D0.c)
 *     sub_18036E48C @ 0x18036E48C (sub_18036E48C.c)
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

__int64 __fastcall sub_18036B2D8(__int64 a1)
{
  _QWORD *v2; // rax

  v2 = sub_180049F60(8);
  *(_QWORD *)(a1 + 16) = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
