/*
 * XREFs of sub_1802305D0 @ 0x1802305D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802305D0(__int64 a1, int a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  *(_DWORD *)(a1 + 1156) = a2;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_180231440(a1, 1LL);
}
