/*
 * XREFs of ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C0056E08
 * Callers:
 *     PciDestroyDevice @ 0x1C0010AF4 (PciDestroyDevice.c)
 * Callees:
 *     ExpressBridgeUnregisterBridgeForAspmCallbacks @ 0x1C005F68C (ExpressBridgeUnregisterBridgeForAspmCallbacks.c)
 */

__int64 __fastcall ExpressBridgeUnregisterDeviceForAspmCallbacks(__int64 a1)
{
  __int64 v2; // rdx

  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( ((*(_DWORD *)v2 - 4) & 0xFFFFFFFD) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1772));
      *(_DWORD *)(a1 + 96) &= ~2u;
      ExpressBridgeUnregisterBridgeForAspmCallbacks(v2);
    }
  }
  return 0LL;
}
