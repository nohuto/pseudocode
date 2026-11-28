/*
 * XREFs of sub_180121FF8 @ 0x180121FF8
 * Callers:
 *     unknown_libname_49 @ 0x1801358D4 (unknown_libname_49.c)
 *     sub_180140F10 @ 0x180140F10 (sub_180140F10.c)
 *     sub_180141031 @ 0x180141031 (sub_180141031.c)
 *     sub_18014103D @ 0x18014103D (sub_18014103D.c)
 *     sub_180211430 @ 0x180211430 (sub_180211430.c)
 *     sub_180211644 @ 0x180211644 (sub_180211644.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180121FF8(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
