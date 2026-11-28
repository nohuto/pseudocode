/*
 * XREFs of sub_18005D340 @ 0x18005D340
 * Callers:
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005D340(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 296LL))(a2, a3, 1LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)a2 + 80LL))(a2, a3, 0LL, a5);
  return result;
}
