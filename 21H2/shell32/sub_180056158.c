/*
 * XREFs of sub_180056158 @ 0x180056158
 * Callers:
 *     sub_1801657E0 @ 0x1801657E0 (sub_1801657E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180056158(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_180704660;
  if ( qword_180704660 )
    return (__int64 (__fastcall *)(_QWORD))qword_180704660(a1);
  return result;
}
