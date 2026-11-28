/*
 * XREFs of sub_180067EC0 @ 0x180067EC0
 * Callers:
 *     sub_1801579E0 @ 0x1801579E0 (sub_1801579E0.c)
 *     sub_1801579F0 @ 0x1801579F0 (sub_1801579F0.c)
 *     sub_180157A00 @ 0x180157A00 (sub_180157A00.c)
 *     sub_180157A10 @ 0x180157A10 (sub_180157A10.c)
 *     sub_18037DC50 @ 0x18037DC50 (sub_18037DC50.c)
 *     sub_180471110 @ 0x180471110 (sub_180471110.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180067EC0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 40LL))(a1 + 32, 1LL);
  return v1;
}
