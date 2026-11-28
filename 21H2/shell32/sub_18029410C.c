/*
 * XREFs of sub_18029410C @ 0x18029410C
 * Callers:
 *     sub_1802915A8 @ 0x1802915A8 (sub_1802915A8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029410C(__int64 a1, __int64 a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 56));
  LODWORD(a2) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, *(unsigned int *)(a1 + 64));
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 56));
  return (unsigned int)a2;
}
