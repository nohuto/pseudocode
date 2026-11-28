/*
 * XREFs of sub_18003C710 @ 0x18003C710
 * Callers:
 *     sub_18003C5A0 @ 0x18003C5A0 (sub_18003C5A0.c)
 *     sub_18003C6D8 @ 0x18003C6D8 (sub_18003C6D8.c)
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 *     sub_180085914 @ 0x180085914 (sub_180085914.c)
 *     sub_18008599C @ 0x18008599C (sub_18008599C.c)
 *     sub_180085B00 @ 0x180085B00 (sub_180085B00.c)
 *     sub_180085B48 @ 0x180085B48 (sub_180085B48.c)
 *     sub_180089108 @ 0x180089108 (sub_180089108.c)
 *     sub_1800891BC @ 0x1800891BC (sub_1800891BC.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_1800A9F58 @ 0x1800A9F58 (sub_1800A9F58.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800AAA68 @ 0x1800AAA68 (sub_1800AAA68.c)
 *     sub_1800AAE64 @ 0x1800AAE64 (sub_1800AAE64.c)
 *     sub_1800AAFD0 @ 0x1800AAFD0 (sub_1800AAFD0.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_180200310 @ 0x180200310 (sub_180200310.c)
 *     sub_180202050 @ 0x180202050 (sub_180202050.c)
 *     sub_1802023A0 @ 0x1802023A0 (sub_1802023A0.c)
 *     sub_180204E98 @ 0x180204E98 (sub_180204E98.c)
 *     sub_18020FFB0 @ 0x18020FFB0 (sub_18020FFB0.c)
 *     sub_180215864 @ 0x180215864 (sub_180215864.c)
 *     sub_180224B38 @ 0x180224B38 (sub_180224B38.c)
 *     sub_18028FD10 @ 0x18028FD10 (sub_18028FD10.c)
 *     sub_1802A74F0 @ 0x1802A74F0 (sub_1802A74F0.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_18003C710(__int64 a1, RTL_SRWLOCK **a2)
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
