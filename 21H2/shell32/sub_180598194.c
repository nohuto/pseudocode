/*
 * XREFs of sub_180598194 @ 0x180598194
 * Callers:
 *     sub_1805982EC @ 0x1805982EC (sub_1805982EC.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180598194(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805BF9E0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_180038634(a1 + 48);
  sub_180038634(a1 + 56);
  sub_1800AD340((_QWORD *)(a1 + 64));
  *(_DWORD *)(a1 + 100) = 1;
  *(_QWORD *)a1 = &off_1805F6448;
  *(_QWORD *)(a1 + 40) = off_1805F64A0;
  *(_QWORD *)(a1 + 48) = off_1805F6420;
  *(_QWORD *)(a1 + 56) = off_1805F6400;
  *(_QWORD *)(a1 + 64) = off_1805F63B8;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
