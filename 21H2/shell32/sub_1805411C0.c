/*
 * XREFs of sub_1805411C0 @ 0x1805411C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1805411C0(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = (RTL_SRWLOCK *)(a1 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  *(_BYTE *)(a1 + 32) = 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
