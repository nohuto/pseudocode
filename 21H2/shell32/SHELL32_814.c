/*
 * XREFs of SHELL32_814 @ 0x1801E4650
 * Callers:
 *     SHELL32_845 @ 0x1801E2C50 (SHELL32_845.c)
 *     sub_180219ED0 @ 0x180219ED0 (sub_180219ED0.c)
 *     SHELL32_817 @ 0x180229360 (SHELL32_817.c)
 *     sub_1802EF3FC @ 0x1802EF3FC (sub_1802EF3FC.c)
 *     sub_180318CD4 @ 0x180318CD4 (sub_180318CD4.c)
 *     sub_180469398 @ 0x180469398 (sub_180469398.c)
 *     sub_1805447E0 @ 0x1805447E0 (sub_1805447E0.c)
 *     sub_180545790 @ 0x180545790 (sub_180545790.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_814(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, _DWORD, __int64, __int64))(*(_QWORD *)a9 + 112LL))(
           a9,
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           0,
           a10,
           a11);
}
