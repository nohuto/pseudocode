/*
 * XREFs of sub_180379B9C @ 0x180379B9C
 * Callers:
 *     sub_180379470 @ 0x180379470 (sub_180379470.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180379B9C(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = off_1805D75B0;
  sub_1800AD340((_QWORD *)(a1 + 8));
  v3 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805E1800;
  *v2 = off_1805E1768;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805E17B0;
  *v2 = off_1805E1768;
  return a1;
}
