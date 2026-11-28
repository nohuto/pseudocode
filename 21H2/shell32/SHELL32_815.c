/*
 * XREFs of SHELL32_815 @ 0x1801E45C0
 * Callers:
 *     SHELL32_847 @ 0x1801E44A0 (SHELL32_847.c)
 *     SHELL32_816 @ 0x180225DF0 (SHELL32_816.c)
 *     SHELL32_831 @ 0x18023ED20 (SHELL32_831.c)
 *     sub_1802EF3FC @ 0x1802EF3FC (sub_1802EF3FC.c)
 *     sub_18035EFF8 @ 0x18035EFF8 (sub_18035EFF8.c)
 *     sub_180544618 @ 0x180544618 (sub_180544618.c)
 *     sub_1805447E0 @ 0x1805447E0 (sub_1805447E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_815(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, __int64))(*(_QWORD *)a3 + 72LL))(
           a3,
           a1,
           a2,
           0LL,
           a4,
           a5);
}
