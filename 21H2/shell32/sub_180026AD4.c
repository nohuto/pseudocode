/*
 * XREFs of sub_180026AD4 @ 0x180026AD4
 * Callers:
 *     sub_180020CB0 @ 0x180020CB0 (sub_180020CB0.c)
 *     sub_1801DDBAC @ 0x1801DDBAC (sub_1801DDBAC.c)
 *     sub_1801DE808 @ 0x1801DE808 (sub_1801DE808.c)
 * Callees:
 *     sub_180026BE0 @ 0x180026BE0 (sub_180026BE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180026AD4(__int64 a1, RTL_SRWLOCK *a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(__int64); // rbp
  __int64 v7; // r15
  __int64 v8; // rdx
  _QWORD *v9; // rax
  unsigned __int64 v10; // rcx
  __int128 v11; // xmm0
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  AcquireSRWLockShared(a2);
  v4 = (*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
  if ( a2 )
    ReleaseSRWLockShared(a2);
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v6 = 0LL;
    v7 = 0LL;
    sub_180026BE0(lpCriticalSection, a1);
    AcquireSRWLockExclusive(a2);
    if ( v5 < v4 )
    {
      v8 = *(_QWORD *)(a1 + 40);
      v9 = (_QWORD *)(v8 + 16 * v5);
      while ( 1 )
      {
        v10 = v5 + 1;
        if ( *v9 )
          break;
        v9 += 2;
        ++v5;
        if ( v10 >= v4 )
          goto LABEL_8;
      }
      v11 = *(_OWORD *)(v8 + 16 * v5++);
      v13 = v11;
      v7 = *((_QWORD *)&v11 + 1);
      v6 = (void (__fastcall *)(__int64))v11;
    }
LABEL_8:
    if ( a2 )
      ReleaseSRWLockExclusive(a2);
    if ( v6 )
      v6(v7);
    if ( lpCriticalSection[0] )
      LeaveCriticalSection(lpCriticalSection[0]);
  }
}
