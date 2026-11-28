/*
 * XREFs of sub_1802043A8 @ 0x1802043A8
 * Callers:
 *     sub_180130EA8 @ 0x180130EA8 (sub_180130EA8.c)
 *     sub_180150568 @ 0x180150568 (sub_180150568.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1802043A8(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180705E00;
  if ( qword_180705E00 )
    return (__int64 (__fastcall *)(__int64))result(a1);
  result = (__int64 (__fastcall *)(__int64))qword_180705E08;
  if ( qword_180705E08 )
  {
    a1 = (unsigned int)a1;
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
