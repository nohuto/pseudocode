/*
 * XREFs of sub_180438484 @ 0x180438484
 * Callers:
 *     sub_1801E7B00 @ 0x1801E7B00 (sub_1801E7B00.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180438484(__int64 *a1)
{
  __int64 v2; // rcx

  *a1 = (__int64)&off_1805D5CE8;
  a1[25] = (__int64)off_1805D5CD0;
  a1[26] = (__int64)off_1805D5E88;
  a1[28] = (__int64)off_1805D5E50;
  a1[29] = (__int64)off_1805D5C68;
  a1[30] = (__int64)off_1805D5C48;
  a1[31] = (__int64)off_1805D5CA0;
  v2 = a1[34];
  a1[34] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C18(a1 + 33);
  sub_1800F0414((DirectUI::Element *)a1);
}
