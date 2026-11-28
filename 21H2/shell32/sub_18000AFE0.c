/*
 * XREFs of sub_18000AFE0 @ 0x18000AFE0
 * Callers:
 *     sub_1800087D0 @ 0x1800087D0 (sub_1800087D0.c)
 *     sub_180009B90 @ 0x180009B90 (sub_180009B90.c)
 *     sub_180009D70 @ 0x180009D70 (sub_180009D70.c)
 *     sub_180009E80 @ 0x180009E80 (sub_180009E80.c)
 *     sub_18000A410 @ 0x18000A410 (sub_18000A410.c)
 *     sub_18000A4F4 @ 0x18000A4F4 (sub_18000A4F4.c)
 *     sub_18000A730 @ 0x18000A730 (sub_18000A730.c)
 *     sub_18000A9F4 @ 0x18000A9F4 (sub_18000A9F4.c)
 *     sub_18000AAF4 @ 0x18000AAF4 (sub_18000AAF4.c)
 *     sub_18000AD7C @ 0x18000AD7C (sub_18000AD7C.c)
 *     sub_18000AEC8 @ 0x18000AEC8 (sub_18000AEC8.c)
 *     sub_18058DE40 @ 0x18058DE40 (sub_18058DE40.c)
 *     sub_18058DFF0 @ 0x18058DFF0 (sub_18058DFF0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18000AFE0(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 8) )
    return (*(_DWORD *)a1 & 0xFFFFFF7F) == 0;
  return result;
}
