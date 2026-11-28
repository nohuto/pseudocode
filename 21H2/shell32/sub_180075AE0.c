/*
 * XREFs of sub_180075AE0 @ 0x180075AE0
 * Callers:
 *     sub_180075A28 @ 0x180075A28 (sub_180075A28.c)
 *     sub_180104A90 @ 0x180104A90 (sub_180104A90.c)
 *     sub_180104C98 @ 0x180104C98 (sub_180104C98.c)
 *     sub_1802A79A8 @ 0x1802A79A8 (sub_1802A79A8.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 */

__int64 (__fastcall *__fastcall sub_180075AE0(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180700CA0;
  if ( qword_180700CA0 == -1 )
  {
    sub_180076DF8(&qword_180700CA0, 400LL);
    result = (__int64 (__fastcall *)(__int64))qword_180700CA0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
