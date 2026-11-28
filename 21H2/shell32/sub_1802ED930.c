/*
 * XREFs of sub_1802ED930 @ 0x1802ED930
 * Callers:
 *     sub_1802EDA10 @ 0x1802EDA10 (sub_1802EDA10.c)
 * Callees:
 *     sub_180005B54 @ 0x180005B54 (sub_180005B54.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802ED930(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[11];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  else
    sub_180005B54(a1[7], (unsigned __int16)word_180701B94);
  sub_180034C40(a1 + 7);
  sub_180034C18(a1 + 11);
  sub_180034C18(a1 + 10);
  return 0LL;
}
