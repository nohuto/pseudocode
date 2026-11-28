/*
 * XREFs of ??4?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QAEAAV012@PAUDeviceDisplayItem@@@Z @ 0x10374B69
 * Callers:
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10375211 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@.c)
 * Callees:
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 */

DeviceDisplayItem **__thiscall Microsoft::WRL::ComPtr<DeviceDisplayItem>::operator=(
        DeviceDisplayItem **this,
        volatile signed __int32 *a2)
{
  DeviceDisplayItem *v3; // ecx

  v3 = *this;
  if ( v3 != (DeviceDisplayItem *)a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 1323);
      v3 = *this;
    }
    *this = (DeviceDisplayItem *)a2;
    if ( v3 )
      DeviceDisplayItem::Release(v3);
  }
  return this;
}
