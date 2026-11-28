/*
 * XREFs of sub_1802CDB40 @ 0x1802CDB40
 * Callers:
 *     sub_1802CDAA4 @ 0x1802CDAA4 (sub_1802CDAA4.c)
 *     sub_1804A5224 @ 0x1804A5224 (sub_1804A5224.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CDB40(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805DB250;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
