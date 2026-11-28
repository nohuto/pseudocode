/*
 * XREFs of sub_18000E0C8 @ 0x18000E0C8
 * Callers:
 *     sub_18000DF80 @ 0x18000DF80 (sub_18000DF80.c)
 * Callees:
 *     sub_180092EB0 @ 0x180092EB0 (sub_180092EB0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18000E0C8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r8

  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_1805AE990;
  *(_QWORD *)(a1 + 8) = off_1805AE948;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 176) = a4;
  *(_QWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  sub_180092EB0(a1 + 48, 64LL, v8, a5);
  return a1;
}
