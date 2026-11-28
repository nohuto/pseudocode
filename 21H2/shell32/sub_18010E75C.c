/*
 * XREFs of sub_18010E75C @ 0x18010E75C
 * Callers:
 *     SHELL32_258 @ 0x18010E6A0 (SHELL32_258.c)
 *     sub_1801E22E0 @ 0x1801E22E0 (sub_1801E22E0.c)
 *     sub_180240B68 @ 0x180240B68 (sub_180240B68.c)
 *     sub_180352DE4 @ 0x180352DE4 (sub_180352DE4.c)
 *     sub_180359870 @ 0x180359870 (sub_180359870.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 *     sub_180429354 @ 0x180429354 (sub_180429354.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 */

__int64 (__fastcall *__fastcall sub_18010E75C(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180700D30;
  if ( qword_180700D30 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700D30, "InitCommonControlsEx");
    result = (__int64 (__fastcall *)(__int64))qword_180700D30;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
