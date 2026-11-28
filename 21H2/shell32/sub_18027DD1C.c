/*
 * XREFs of sub_18027DD1C @ 0x18027DD1C
 * Callers:
 *     sub_18027ED70 @ 0x18027ED70 (sub_18027ED70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180271E40 @ 0x180271E40 (sub_180271E40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027DD1C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  sub_180271E40(a1, a2, a4, 0);
  *(_QWORD *)a1 = off_1805D8C00;
  *(_QWORD *)(a1 + 16) = off_1805D8BA8;
  *(_QWORD *)(a1 + 64) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  *(_QWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 80) = a6;
  return a1;
}
