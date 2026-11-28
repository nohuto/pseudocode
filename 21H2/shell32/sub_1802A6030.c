/*
 * XREFs of sub_1802A6030 @ 0x1802A6030
 * Callers:
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_180414454 @ 0x180414454 (sub_180414454.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 */

__int64 __fastcall sub_1802A6030(__int64 (__fastcall ****a1)(_QWORD, __int128 *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, __int128 *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_180018090(a2);
  return v4(v2, &xmmword_18061F9A8, a2);
}
