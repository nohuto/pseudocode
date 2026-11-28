/*
 * XREFs of sub_18000BB04 @ 0x18000BB04
 * Callers:
 *     sub_18000B9F0 @ 0x18000B9F0 (sub_18000B9F0.c)
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18000BB04(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &off_1805AE540;
  *(_QWORD *)(a1 + 16) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_18000BBA0(a1 + 32, a3);
  *(_DWORD *)(a1 + 40) = a4;
  sub_18000BBA0(a1 + 48, a5);
  *(_DWORD *)(a1 + 56) = a6;
  *(_OWORD *)(a1 + 60) = *(_OWORD *)a7;
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a7 + 16);
  return a1;
}
