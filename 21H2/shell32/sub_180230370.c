/*
 * XREFs of sub_180230370 @ 0x180230370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180230370(__int64 a1, int a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  *(_DWORD *)(a1 + 1160) = a2;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_180231440(a1, 1LL);
}
