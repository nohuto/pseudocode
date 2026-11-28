/*
 * XREFs of sub_18049CF00 @ 0x18049CF00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CC1C0 @ 0x1804CC1C0 (sub_1804CC1C0.c)
 */

__int64 __fastcall sub_18049CF00(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  sub_1804CC1C0(a1, a2, a3);
  return 1LL;
}
