/*
 * XREFs of sub_1804225F4 @ 0x1804225F4
 * Callers:
 *     sub_1804222DC @ 0x1804222DC (sub_1804222DC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804225F4(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805E8EC8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805E8F70;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
