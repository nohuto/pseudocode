/*
 * XREFs of sub_180060560 @ 0x180060560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180060560(__int64 a1, IUnknown **a2)
{
  *a2 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  IUnknown_Set(a2, *(IUnknown **)(a1 + 80));
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return *a2 == 0LL ? 0x80004002 : 0;
}
