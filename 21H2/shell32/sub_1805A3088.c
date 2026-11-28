/*
 * XREFs of sub_1805A3088 @ 0x1805A3088
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1805A3088(__int64 a1)
{
  signed __int32 v1; // eax
  char v2; // di
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rbx
  signed __int32 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 260);
  v2 = 0;
  v7 = 0;
  _InterlockedCompareExchange(&v7, 1, v1);
  v4 = (RTL_SRWLOCK *)((a1 + 264) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)(a1 + 264)) != 0));
  if ( v4 )
    v5 = *(_QWORD *)(a1 + 280);
  else
    v5 = 1LL;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  if ( v7 != 1 || v5 || *(_QWORD *)(a1 + 248) || *(_QWORD *)(a1 + 240) )
    return 1;
  return v2;
}
