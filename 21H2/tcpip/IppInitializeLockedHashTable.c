/*
 * XREFs of IppInitializeLockedHashTable @ 0x1C016AFF8
 * Callers:
 *     IppInitializeProtocolGlobals @ 0x1C014DAFC (IppInitializeProtocolGlobals.c)
 *     IppStartCompartmentManager @ 0x1C01696B0 (IppStartCompartmentManager.c)
 *     IppInitializeMfeSet @ 0x1C01761AC (IppInitializeMfeSet.c)
 * Callees:
 *     IppInitializeHashTable @ 0x1C016AF3C (IppInitializeHashTable.c)
 */

__int64 __fastcall IppInitializeLockedHashTable(__int64 a1)
{
  __int64 result; // rax

  result = IppInitializeHashTable(a1);
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
    *(_DWORD *)(a1 + 24) = 0;
    return 0LL;
  }
  return result;
}
