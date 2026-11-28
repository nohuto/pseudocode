/*
 * XREFs of sub_18051C200 @ 0x18051C200
 * Callers:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A7E0 @ 0x18051A7E0 (sub_18051A7E0.c)
 *     sub_18051BC80 @ 0x18051BC80 (sub_18051BC80.c)
 */

__int64 __fastcall sub_18051C200(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  result = sub_18051BC80((__int64)a1, 0LL, (void **)&v5);
  if ( (int)result >= 0 )
  {
    sub_18051A7E0(a1, v5, a2, 1);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
