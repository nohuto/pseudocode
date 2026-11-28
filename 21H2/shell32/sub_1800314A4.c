/*
 * XREFs of sub_1800314A4 @ 0x1800314A4
 * Callers:
 *     sub_180031444 @ 0x180031444 (sub_180031444.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800314A4(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805AD030;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805AD000;
  *(_QWORD *)(a1 + 16) = a2;
  sub_18001C714((__int64 *)(a1 + 16));
  return a1;
}
