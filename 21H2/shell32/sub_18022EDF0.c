/*
 * XREFs of sub_18022EDF0 @ 0x18022EDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022EDF0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *a2 = 0x20000;
  *a3 = *(_DWORD *)(a1 + 1248) != 0 ? 0x20000 : 0;
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return 0LL;
}
