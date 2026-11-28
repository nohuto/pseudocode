/*
 * XREFs of sub_1802BBB88 @ 0x1802BBB88
 * Callers:
 *     sub_18030E51C @ 0x18030E51C (sub_18030E51C.c)
 *     sub_18030E9E4 @ 0x18030E9E4 (sub_18030E9E4.c)
 *     sub_18030F900 @ 0x18030F900 (sub_18030F900.c)
 *     sub_18030FAC0 @ 0x18030FAC0 (sub_18030FAC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BBB88(__int64 a1, _DWORD *a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  *a2 = *(_DWORD *)(a1 + 32);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return 0LL;
}
