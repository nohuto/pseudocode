/*
 * XREFs of sub_180144AF0 @ 0x180144AF0
 * Callers:
 *     sub_180144E58 @ 0x180144E58 (sub_180144E58.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180144AF0(__int64 a1)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return (**(__int64 (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
}
