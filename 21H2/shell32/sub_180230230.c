/*
 * XREFs of sub_180230230 @ 0x180230230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180230230(__int64 a1, int a2, unsigned int a3)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  if ( (a2 & 0x20000) != 0 )
    *(_DWORD *)(a1 + 1248) = (a3 >> 17) & 1;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_180231440(a1, 1LL);
}
