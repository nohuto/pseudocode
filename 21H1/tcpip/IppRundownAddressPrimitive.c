/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C0166998
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0166FCC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C007E848 (IppCleanupLocalAddress.c)
 *     CarDisableCacheAwareReference @ 0x1C0085438 (CarDisableCacheAwareReference.c)
 */

char __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  char result; // al
  __int64 v2; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( result )
    return IppCleanupLocalAddress(v2);
  return result;
}
