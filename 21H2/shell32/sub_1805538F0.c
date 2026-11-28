/*
 * XREFs of sub_1805538F0 @ 0x1805538F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805538F0(__int64 a1, BSTR *a2)
{
  __int64 result; // rax
  OLECHAR v4[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
    return 2147942405LL;
  result = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, __int64))(**(_QWORD **)(a1 + 80) + 64LL))(
             *(_QWORD *)(a1 + 80),
             v4,
             260LL);
  if ( (int)result >= 0 )
    return sub_1800AA39C(v4, a2);
  return result;
}
