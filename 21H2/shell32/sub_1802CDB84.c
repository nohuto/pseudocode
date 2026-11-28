/*
 * XREFs of sub_1802CDB84 @ 0x1802CDB84
 * Callers:
 *     sub_1802CE630 @ 0x1802CE630 (sub_1802CE630.c)
 *     sub_1804A60D8 @ 0x1804A60D8 (sub_1804A60D8.c)
 *     sub_1805A9488 @ 0x1805A9488 (sub_1805A9488.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CDB84(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805DB200;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
