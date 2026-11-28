/*
 * XREFs of sub_1805A3FCC @ 0x1805A3FCC
 * Callers:
 *     pfnwa @ 0x1805A4DB0 (pfnwa.c)
 * Callees:
 *     sub_1805A0C20 @ 0x1805A0C20 (sub_1805A0C20.c)
 *     sub_1805A4EE8 @ 0x1805A4EE8 (sub_1805A4EE8.c)
 */

void __fastcall sub_1805A3FCC(char *lpMem, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  _TP_WAIT *v5; // rcx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)(lpMem + 152);
  AcquireSRWLockExclusive((PSRWLOCK)lpMem + 19);
  SRWLock[0] = v2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 37, 0xFFFFFFFF) == 1 )
  {
    v5 = (_TP_WAIT *)*((_QWORD *)lpMem + 17);
    *((_QWORD *)lpMem + 17) = 0LL;
    CloseThreadpoolWait(v5);
    sub_1805A4EE8(SRWLock, 0LL);
    if ( lpMem )
      sub_1805A0C20((__int64 *)lpMem);
  }
  else if ( a2 )
  {
    SetThreadpoolWait(*((PTP_WAIT *)lpMem + 17), *((HANDLE *)lpMem + 16), 0LL);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
}
