/*
 * XREFs of sub_1800557C0 @ 0x1800557C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800557C0(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  sub_1800BE038(*(_QWORD *)(a2 + 16), L"DUIWorkItem", 0LL);
  return 1LL;
}
