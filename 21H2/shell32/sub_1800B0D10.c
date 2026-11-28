/*
 * XREFs of sub_1800B0D10 @ 0x1800B0D10
 * Callers:
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 *     sub_1800A1134 @ 0x1800A1134 (sub_1800A1134.c)
 *     sub_1800AE598 @ 0x1800AE598 (sub_1800AE598.c)
 *     sub_1800B0D70 @ 0x1800B0D70 (sub_1800B0D70.c)
 *     sub_180163D06 @ 0x180163D06 (sub_180163D06.c)
 *     sub_18016407C @ 0x18016407C (sub_18016407C.c)
 *     sub_180310360 @ 0x180310360 (sub_180310360.c)
 *     unknown_libname_321 @ 0x18031053F (unknown_libname_321.c)
 *     sub_18034DA0C @ 0x18034DA0C (sub_18034DA0C.c)
 *     sub_18034F2C0 @ 0x18034F2C0 (sub_18034F2C0.c)
 *     sub_1803B0E60 @ 0x1803B0E60 (sub_1803B0E60.c)
 *     unknown_libname_395 @ 0x1803B103F (unknown_libname_395.c)
 *     sub_1804E0E47 @ 0x1804E0E47 (sub_1804E0E47.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B0D10(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
