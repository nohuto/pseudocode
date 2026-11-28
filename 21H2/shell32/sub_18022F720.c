/*
 * XREFs of sub_18022F720 @ 0x18022F720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022F720(__int64 a1, _DWORD *a2)
{
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *a2 = *(_DWORD *)(a1 + 1272);
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return 0LL;
}
