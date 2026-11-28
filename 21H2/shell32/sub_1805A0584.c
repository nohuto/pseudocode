/*
 * XREFs of sub_1805A0584 @ 0x1805A0584
 * Callers:
 *     sub_18059FCA4 @ 0x18059FCA4 (sub_18059FCA4.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805A0584(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = off_1805D75B0;
  sub_1800AD340((_QWORD *)(a1 + 8));
  v3 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805F66A8;
  *v2 = off_1805F6660;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F66D0;
  *v2 = off_1805F6660;
  return a1;
}
