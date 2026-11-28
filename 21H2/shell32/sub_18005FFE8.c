/*
 * XREFs of sub_18005FFE8 @ 0x18005FFE8
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_18006005C @ 0x18006005C (sub_18006005C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005FFE8(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  result = CTaskAddDoc_Create(a2, a3, &v5);
  if ( (int)result >= 0 )
  {
    sub_18006005C(a1, v5);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
