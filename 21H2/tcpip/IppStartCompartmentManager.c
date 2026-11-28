/*
 * XREFs of IppStartCompartmentManager @ 0x1C01696B0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C016AFF8 (IppInitializeLockedHashTable.c)
 */

__int64 __fastcall IppStartCompartmentManager(__int64 a1)
{
  IppInitializeLockedHashTable(a1 + 19824);
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 4u);
  return 0LL;
}
