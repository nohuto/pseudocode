/*
 * XREFs of sub_1802EC8F8 @ 0x1802EC8F8
 * Callers:
 *     sub_1802EC820 @ 0x1802EC820 (sub_1802EC820.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EC8F8(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 16);
  sub_1800AD340((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)a1 = off_1805DB658;
  *(_QWORD *)(a1 + 8) = off_1805DB698;
  *v2 = off_1805DB6E0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 4;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805DB728;
  *(_QWORD *)(a1 + 8) = off_1805DB768;
  *v2 = off_1805DB610;
  return a1;
}
