/*
 * XREFs of sub_180014DA4 @ 0x180014DA4
 * Callers:
 *     sub_1800147DC @ 0x1800147DC (sub_1800147DC.c)
 *     sub_180014B3C @ 0x180014B3C (sub_180014B3C.c)
 *     sub_180014C18 @ 0x180014C18 (sub_180014C18.c)
 *     sub_180014D5C @ 0x180014D5C (sub_180014D5C.c)
 *     sub_18003CF98 @ 0x18003CF98 (sub_18003CF98.c)
 *     sub_18003D148 @ 0x18003D148 (sub_18003D148.c)
 *     sub_18003D6EC @ 0x18003D6EC (sub_18003D6EC.c)
 *     sub_18003D968 @ 0x18003D968 (sub_18003D968.c)
 *     sub_18005102C @ 0x18005102C (sub_18005102C.c)
 *     sub_180051284 @ 0x180051284 (sub_180051284.c)
 *     sub_180078478 @ 0x180078478 (sub_180078478.c)
 *     sub_1800784F0 @ 0x1800784F0 (sub_1800784F0.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_1800C5F4C @ 0x1800C5F4C (sub_1800C5F4C.c)
 *     sub_1801122A8 @ 0x1801122A8 (sub_1801122A8.c)
 *     sub_18011235C @ 0x18011235C (sub_18011235C.c)
 *     sub_180112410 @ 0x180112410 (sub_180112410.c)
 *     sub_180210300 @ 0x180210300 (sub_180210300.c)
 *     sub_180210650 @ 0x180210650 (sub_180210650.c)
 *     sub_180215970 @ 0x180215970 (sub_180215970.c)
 *     sub_18027C1D0 @ 0x18027C1D0 (sub_18027C1D0.c)
 *     sub_18027C5F4 @ 0x18027C5F4 (sub_18027C5F4.c)
 *     sub_1802B0FD0 @ 0x1802B0FD0 (sub_1802B0FD0.c)
 *     sub_18044F750 @ 0x18044F750 (sub_18044F750.c)
 *     sub_1805A3500 @ 0x1805A3500 (sub_1805A3500.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_180014DA4(__int64 a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v5; // bl
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK v8; // [rsp+28h] [rbp-10h] BYREF

  LODWORD(SRWLock) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v3 )
  {
    v3 += 31;
    AcquireSRWLockExclusive(v3);
    p_SRWLock = &v8;
    v5 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v5 = 2;
  }
  *p_SRWLock = 0LL;
  *a2 = v3;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v5 & 1) != 0 && v8 )
    ReleaseSRWLockExclusive(v8);
  return a2;
}
