/*
 * XREFs of sub_1800AD26C @ 0x1800AD26C
 * Callers:
 *     sub_1800AD20C @ 0x1800AD20C (sub_1800AD20C.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AD26C(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax

  *(_QWORD *)a1 = &off_1805BF9E0;
  v3 = (_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_1800AD340(a1 + 56);
  v5 = qword_180701B38;
  *(_QWORD *)a1 = off_1805BF9B0;
  *(_QWORD *)(a1 + 40) = off_1805BF990;
  *(_QWORD *)(a1 + 48) = off_1805BF968;
  *v3 = off_1805BF8A8;
  *(_DWORD *)(a1 + 92) = 1;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = off_1805BF938;
  *(_QWORD *)(a1 + 40) = off_1805BF918;
  *(_QWORD *)(a1 + 48) = off_1805BF8F0;
  *v3 = off_1805BF8A8;
  v6 = *a2;
  *a2 = 0LL;
  *(_QWORD *)(a1 + 96) = v6;
  return a1;
}
