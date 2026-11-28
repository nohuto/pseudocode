/*
 * XREFs of IppInitializeLockedHashTable @ 0x1C016B058
 * Callers:
 *     IppInitializeProtocolGlobals @ 0x1C014DD6C (IppInitializeProtocolGlobals.c)
 *     IppStartCompartmentManager @ 0x1C0169710 (IppStartCompartmentManager.c)
 *     IppInitializeMfeSet @ 0x1C017631C (IppInitializeMfeSet.c)
 * Callees:
 *     IppInitializeHashTable @ 0x1C016AF9C (IppInitializeHashTable.c)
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
