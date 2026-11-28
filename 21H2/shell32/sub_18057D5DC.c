/*
 * XREFs of sub_18057D5DC @ 0x18057D5DC
 * Callers:
 *     sub_1801EB4C0 @ 0x1801EB4C0 (sub_1801EB4C0.c)
 *     sub_1801EFDAC @ 0x1801EFDAC (sub_1801EFDAC.c)
 *     sub_180299720 @ 0x180299720 (sub_180299720.c)
 *     sub_1802D379C @ 0x1802D379C (sub_1802D379C.c)
 *     sub_1802D37F8 @ 0x1802D37F8 (sub_1802D37F8.c)
 *     sub_180341B00 @ 0x180341B00 (sub_180341B00.c)
 *     sub_180359790 @ 0x180359790 (sub_180359790.c)
 *     sub_180359870 @ 0x180359870 (sub_180359870.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 *     sub_1804B0DFC @ 0x1804B0DFC (sub_1804B0DFC.c)
 *     sub_1804EE6C0 @ 0x1804EE6C0 (sub_1804EE6C0.c)
 *     sub_18050AD50 @ 0x18050AD50 (sub_18050AD50.c)
 *     sub_180519C50 @ 0x180519C50 (sub_180519C50.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 */

__int64 (__fastcall *__fastcall sub_18057D5DC(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180700EA8;
  if ( qword_180700EA8 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700EA8, "DestroyPropertySheetPage");
    result = (__int64 (__fastcall *)(__int64))qword_180700EA8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
