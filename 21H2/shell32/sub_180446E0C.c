/*
 * XREFs of sub_180446E0C @ 0x180446E0C
 * Callers:
 *     sub_180446D48 @ 0x180446D48 (sub_180446D48.c)
 *     sub_180446F30 @ 0x180446F30 (sub_180446F30.c)
 *     sub_180519AC4 @ 0x180519AC4 (sub_180519AC4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180446E0C(__int64 *a1)
{
  __int64 v2; // rcx

  *a1 = (__int64)off_1805EB0F8;
  a1[1] = (__int64)off_1805EAC10;
  a1[2] = (__int64)off_1805EABD8;
  a1[3] = (__int64)off_1805EAC30;
  v2 = a1[40];
  a1[40] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C18(a1 + 41);
  sub_180034C18(a1 + 46);
  return sub_180034C18(a1 + 47);
}
