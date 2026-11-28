/*
 * XREFs of sub_180541170 @ 0x180541170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180541170(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = (RTL_SRWLOCK *)(a1 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  *(_BYTE *)(a1 + 32) = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
