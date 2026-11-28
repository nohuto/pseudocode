/*
 * XREFs of sub_180230570 @ 0x180230570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180230570(__int64 a1, int a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  *(_DWORD *)(a1 + 632) = a2;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_180231440(a1, 0LL);
}
