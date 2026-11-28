/*
 * XREFs of sub_1805A04F4 @ 0x1805A04F4
 * Callers:
 *     sub_18059FBF4 @ 0x18059FBF4 (sub_18059FBF4.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805A04F4(__int64 a1)
{
  _QWORD *v2; // rdi

  *(_QWORD *)a1 = off_1805D75B0;
  v2 = (_QWORD *)(a1 + 8);
  sub_1800AD340((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &off_1805F66F8;
  *v2 = off_1805F6618;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805F6720;
  *v2 = off_1805F6618;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  return a1;
}
