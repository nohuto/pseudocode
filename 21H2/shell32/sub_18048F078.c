/*
 * XREFs of sub_18048F078 @ 0x18048F078
 * Callers:
 *     sub_180492950 @ 0x180492950 (sub_180492950.c)
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_18048F208 @ 0x18048F208 (sub_18048F208.c)
 */

__int64 __fastcall sub_18048F078(__int64 a1)
{
  void *v2; // rcx

  while ( *(_BYTE *)(a1 + 45) )
  {
    v2 = off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x53u, (__int64)&unk_18066E498);
    sub_1800536A0((__int64)v2, (HANDLE *)(a1 + 120), 1u, 0xFFFFFFFF, 0x1CFFu, 4u);
    sub_18048F208(a1);
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x5Au, (__int64)&unk_18066E498);
  sub_180038654(a1 + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 88LL))(*(_QWORD *)(a1 + 72), 0LL);
  return 0LL;
}
