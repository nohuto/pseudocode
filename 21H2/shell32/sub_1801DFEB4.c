/*
 * XREFs of sub_1801DFEB4 @ 0x1801DFEB4
 * Callers:
 *     sub_1801DFF50 @ 0x1801DFF50 (sub_1801DFF50.c)
 *     sub_1801E00B0 @ 0x1801E00B0 (sub_1801E00B0.c)
 * Callees:
 *     sub_180026BE0 @ 0x180026BE0 (sub_180026BE0.c)
 */

void __fastcall sub_1801DFEB4(__int64 a1, RTL_SRWLOCK *a2, __int64 a3)
{
  __int64 v6; // rdx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 )
  {
    sub_180026BE0(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)a1);
    AcquireSRWLockExclusive(a2);
    v6 = *(_QWORD *)(a1 + 40);
    if ( a3 - 1 < (unsigned __int64)(*(_QWORD *)(a1 + 48) - v6) >> 4 )
      *(_OWORD *)(v6 + 16 * (a3 - 1)) = 0LL;
    if ( a2 )
      ReleaseSRWLockExclusive(a2);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
}
