/*
 * XREFs of sub_18002667C @ 0x18002667C
 * Callers:
 *     sub_1800265E0 @ 0x1800265E0 (sub_1800265E0.c)
 *     sub_18002E3B8 @ 0x18002E3B8 (sub_18002E3B8.c)
 *     sub_180081788 @ 0x180081788 (sub_180081788.c)
 *     sub_180081C04 @ 0x180081C04 (sub_180081C04.c)
 *     sub_180205764 @ 0x180205764 (sub_180205764.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180290C74 @ 0x180290C74 (sub_180290C74.c)
 *     sub_180290D10 @ 0x180290D10 (sub_180290D10.c)
 *     sub_1802A4438 @ 0x1802A4438 (sub_1802A4438.c)
 *     sub_1802A44CC @ 0x1802A44CC (sub_1802A44CC.c)
 *     sub_1802B8578 @ 0x1802B8578 (sub_1802B8578.c)
 *     sub_18030C730 @ 0x18030C730 (sub_18030C730.c)
 *     sub_18035D188 @ 0x18035D188 (sub_18035D188.c)
 *     sub_18041515C @ 0x18041515C (sub_18041515C.c)
 *     sub_180415208 @ 0x180415208 (sub_180415208.c)
 *     sub_1804185EC @ 0x1804185EC (sub_1804185EC.c)
 *     sub_18043BCB0 @ 0x18043BCB0 (sub_18043BCB0.c)
 *     sub_1804C1CE0 @ 0x1804C1CE0 (sub_1804C1CE0.c)
 *     sub_18053F550 @ 0x18053F550 (sub_18053F550.c)
 *     sub_18053F5D0 @ 0x18053F5D0 (sub_18053F5D0.c)
 *     sub_1805986F8 @ 0x1805986F8 (sub_1805986F8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002667C(_QWORD *a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 40LL))(*a1);
  if ( (int)result >= 0 && !*a3 )
    return 2147943568LL;
  return result;
}
