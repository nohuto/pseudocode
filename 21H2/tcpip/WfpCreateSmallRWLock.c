/*
 * XREFs of WfpCreateSmallRWLock @ 0x1C0124D94
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130CC0 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpCreateSmallRWLock(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  return 0LL;
}
