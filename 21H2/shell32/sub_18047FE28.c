/*
 * XREFs of sub_18047FE28 @ 0x18047FE28
 * Callers:
 *     sub_180480010 @ 0x180480010 (sub_180480010.c)
 *     sub_1804815F0 @ 0x1804815F0 (sub_1804815F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18047FE28(__int64 a1)
{
  BOOL v2; // ebx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v2 = *(_DWORD *)(a1 + 24) == 2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
  return v2;
}
