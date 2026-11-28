/*
 * XREFs of sub_1802639E0 @ 0x1802639E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261798 @ 0x180261798 (sub_180261798.c)
 */

__int64 __fastcall sub_1802639E0(__int64 a1, unsigned int a2, void **a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  _DWORD v8[132]; // [rsp+40h] [rbp-238h] BYREF

  memset(v8, 0, 0x20CuLL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 152) + 40LL))(
             *(_QWORD *)(a1 + 152),
             a2,
             v8);
  if ( (int)result >= 0 )
    return sub_180261798(a2, (LARGE_INTEGER)a2, a1 + 24, v7, 0LL, (__int64)&v8[1], a3);
  return result;
}
