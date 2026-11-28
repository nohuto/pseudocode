/*
 * XREFs of sub_1804537C0 @ 0x1804537C0
 * Callers:
 *     sub_18044D900 @ 0x18044D900 (sub_18044D900.c)
 *     sub_18044ECB0 @ 0x18044ECB0 (sub_18044ECB0.c)
 *     sub_18044EE50 @ 0x18044EE50 (sub_18044EE50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180451C2C @ 0x180451C2C (sub_180451C2C.c)
 */

__int64 __fastcall sub_1804537C0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v7; // esi
  int v8; // [rsp+30h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 912) + 232LL))(*(_QWORD *)(a1 + 912), &v8);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    if ( v8 != 4 )
    {
      v7 = 1;
      a2 = sub_180451C2C(a1, a2);
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 1048) + 208LL))(
             *(_QWORD *)(a1 + 1048),
             v7,
             a2,
             a3);
  }
  return result;
}
