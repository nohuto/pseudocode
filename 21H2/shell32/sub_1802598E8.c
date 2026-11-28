/*
 * XREFs of sub_1802598E8 @ 0x1802598E8
 * Callers:
 *     sub_180257010 @ 0x180257010 (sub_180257010.c)
 *     sub_1802575B0 @ 0x1802575B0 (sub_1802575B0.c)
 *     sub_1802584EC @ 0x1802584EC (sub_1802584EC.c)
 *     sub_180379470 @ 0x180379470 (sub_180379470.c)
 *     sub_180379550 @ 0x180379550 (sub_180379550.c)
 *     sub_180408D90 @ 0x180408D90 (sub_180408D90.c)
 *     sub_180408E40 @ 0x180408E40 (sub_180408E40.c)
 *     sub_180408EF0 @ 0x180408EF0 (sub_180408EF0.c)
 *     sub_180409040 @ 0x180409040 (sub_180409040.c)
 *     sub_18059FBF4 @ 0x18059FBF4 (sub_18059FBF4.c)
 *     sub_18059FCA4 @ 0x18059FCA4 (sub_18059FCA4.c)
 *     sub_18059FEC4 @ 0x18059FEC4 (sub_18059FEC4.c)
 *     sub_1805A0014 @ 0x1805A0014 (sub_1805A0014.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802598E8(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
