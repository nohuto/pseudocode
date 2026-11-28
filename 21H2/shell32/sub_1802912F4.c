/*
 * XREFs of sub_1802912F4 @ 0x1802912F4
 * Callers:
 *     sub_180290E84 @ 0x180290E84 (sub_180290E84.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802912F4(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 16);
  sub_1800AD340((_QWORD *)(a1 + 16));
  v3 = qword_180701B38;
  *(_QWORD *)a1 = off_1805D9310;
  *(_QWORD *)(a1 + 8) = off_1805D9408;
  *v1 = off_1805D93C0;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = off_1805D9950;
  *(_QWORD *)(a1 + 8) = off_1805D9930;
  *v1 = off_1805D93C0;
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  return a1;
}
