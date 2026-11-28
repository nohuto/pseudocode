/*
 * XREFs of sub_180588F60 @ 0x180588F60
 * Callers:
 *     sub_18056E3E0 @ 0x18056E3E0 (sub_18056E3E0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x180277A00 (DAD_DragLeave.c)
 *     sub_1805893F8 @ 0x1805893F8 (sub_1805893F8.c)
 */

__int64 __fastcall sub_180588F60(__int64 *a1)
{
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(*a1 + 64))(a1, 2LL, 0LL);
  sub_1805893F8(a1);
  sub_180034C40(a1 + 2);
  DAD_DragLeave();
  return 0LL;
}
