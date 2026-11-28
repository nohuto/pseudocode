/*
 * XREFs of sub_1803FFC6C @ 0x1803FFC6C
 * Callers:
 *     sub_180403060 @ 0x180403060 (sub_180403060.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803FFC6C(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  bool v3; // bl

  v1 = (RTL_SRWLOCK *)(a1 + 96);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
  v3 = *(_BYTE *)(a1 + 108) == 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  return v3;
}
