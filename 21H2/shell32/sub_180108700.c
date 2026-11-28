/*
 * XREFs of sub_180108700 @ 0x180108700
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800F65F0 (SHCreateDefaultExtractIcon.c)
 *     sub_1801086F0 @ 0x1801086F0 (sub_1801086F0.c)
 *     sub_180157260 @ 0x180157260 (sub_180157260.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180108700(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
