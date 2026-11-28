/*
 * XREFs of sub_18044C790 @ 0x18044C790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044CA70 @ 0x18044CA70 (sub_18044CA70.c)
 */

__int64 __fastcall sub_18044C790(__int64 a1, IUnknown *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  IUnknown_Set((IUnknown **)(a1 + 48), a2);
  sub_18044CA70(a1);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return 0LL;
}
