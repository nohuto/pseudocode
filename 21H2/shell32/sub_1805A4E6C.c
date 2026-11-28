/*
 * XREFs of sub_1805A4E6C @ 0x1805A4E6C
 * Callers:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_180028898 @ 0x180028898 (sub_180028898.c)
 *     sub_1805A07F0 @ 0x1805A07F0 (sub_1805A07F0.c)
 * Callees:
 *     sub_1805A0C20 @ 0x1805A0C20 (sub_1805A0C20.c)
 *     sub_1805A4EE8 @ 0x1805A4EE8 (sub_1805A4EE8.c)
 */

void __fastcall sub_1805A4E6C(char *lpMem)
{
  RTL_SRWLOCK *v1; // rbx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (RTL_SRWLOCK *)(lpMem + 152);
  AcquireSRWLockExclusive((PSRWLOCK)lpMem + 19);
  SRWLock[0] = v1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 37, 0xFFFFFFFF) == 1 )
  {
    sub_1805A4EE8(SRWLock, 0LL);
    if ( lpMem )
      sub_1805A0C20((__int64 *)lpMem);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
}
