/*
 * XREFs of sub_18021C5D0 @ 0x18021C5D0
 * Callers:
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     sub_180105140 @ 0x180105140 (sub_180105140.c)
 *     sub_18020BCC0 @ 0x18020BCC0 (sub_18020BCC0.c)
 *     sub_18020CBA0 @ 0x18020CBA0 (sub_18020CBA0.c)
 *     sub_180214940 @ 0x180214940 (sub_180214940.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021DC50 @ 0x18021DC50 (sub_18021DC50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021C5D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = -1;
  v5 = -2147467259;
  if ( *(_QWORD *)(a1 + 1216) )
  {
    v7 = 0LL;
    v5 = sub_18021DC50(a1, a2, &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1216) + 272LL))(
             *(_QWORD *)(a1 + 1216),
             v7,
             a3);
    sub_1800056F0(&v7);
  }
  return (unsigned int)v5;
}
