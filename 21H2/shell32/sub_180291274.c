/*
 * XREFs of sub_180291274 @ 0x180291274
 * Callers:
 *     sub_180290DB8 @ 0x180290DB8 (sub_180290DB8.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180291274(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 8);
  sub_1800AD340((_QWORD *)(a1 + 8));
  v3 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805D92F0;
  *v1 = off_1805D9378;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1805D9910;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *v1 = off_1805D9378;
  return a1;
}
