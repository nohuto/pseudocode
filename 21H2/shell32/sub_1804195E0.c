/*
 * XREFs of sub_1804195E0 @ 0x1804195E0
 * Callers:
 *     sub_1804191FC @ 0x1804191FC (sub_1804191FC.c)
 *     sub_1804193DC @ 0x1804193DC (sub_1804193DC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804195E0(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = off_1805D75B0;
  *(_QWORD *)a1 = &off_1805E8568;
  *(_QWORD *)(a1 + 8) = off_1805E85B8;
  *(_DWORD *)(a1 + 20) = 1;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &off_1805E87F8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805E8848;
  return a1;
}
