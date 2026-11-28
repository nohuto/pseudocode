/*
 * XREFs of sub_180075B34 @ 0x180075B34
 * Callers:
 *     sub_180014248 @ 0x180014248 (sub_180014248.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 *     sub_180104584 @ 0x180104584 (sub_180104584.c)
 *     sub_180104920 @ 0x180104920 (sub_180104920.c)
 *     sub_180248288 @ 0x180248288 (sub_180248288.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 *     sub_1802A7A88 @ 0x1802A7A88 (sub_1802A7A88.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180075B34(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180700C98;
  if ( qword_180700C98 == -1 )
  {
    sub_180076DF8(&qword_180700C98, 152LL);
    result = (__int64 (__fastcall *)(__int64))qword_180700C98;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
