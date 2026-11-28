/*
 * XREFs of sub_180379AC4 @ 0x180379AC4
 * Callers:
 *     sub_180379378 @ 0x180379378 (sub_180379378.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180379AC4(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 24);
  sub_1800AD340((_QWORD *)(a1 + 24));
  v3 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805E1890;
  *(_QWORD *)(a1 + 8) = off_1805E18C8;
  *(_QWORD *)(a1 + 16) = off_1805E1828;
  *v1 = off_1805E1848;
  *(_QWORD *)(a1 + 64) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1805E1910;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805E18C8;
  *(_QWORD *)(a1 + 16) = off_1805E1828;
  *v1 = off_1805E1848;
  *(_DWORD *)(a1 + 80) = -1;
  *(_DWORD *)(a1 + 84) = -1;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 88), 0, 0);
  *(_QWORD *)(a1 + 136) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 128) = 0;
  return result;
}
