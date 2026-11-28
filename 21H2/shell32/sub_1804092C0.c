/*
 * XREFs of sub_1804092C0 @ 0x1804092C0
 * Callers:
 *     sub_180408D90 @ 0x180408D90 (sub_180408D90.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804092C0(__int64 a1)
{
  _QWORD *v2; // rdi

  *(_QWORD *)a1 = off_1805D75B0;
  v2 = (_QWORD *)(a1 + 8);
  sub_1800AD340((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &off_1805E7240;
  *v2 = off_1805E7188;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805E7160;
  *v2 = off_1805E7188;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  return a1;
}
