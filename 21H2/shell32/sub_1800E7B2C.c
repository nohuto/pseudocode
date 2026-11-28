/*
 * XREFs of sub_1800E7B2C @ 0x1800E7B2C
 * Callers:
 *     sub_1800E79EC @ 0x1800E79EC (sub_1800E79EC.c)
 *     sub_18028CD28 @ 0x18028CD28 (sub_18028CD28.c)
 *     sub_18028D720 @ 0x18028D720 (sub_18028D720.c)
 *     sub_18028E490 @ 0x18028E490 (sub_18028E490.c)
 *     sub_18028F22C @ 0x18028F22C (sub_18028F22C.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1800E7B2C(__int64 a1, RTL_SRWLOCK **a2)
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
