/*
 * XREFs of sub_18022FE00 @ 0x18022FE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022FE00(__int64 a1, _DWORD *a2)
{
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *a2 = *(_DWORD *)(a1 + 632);
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return 0LL;
}
