/*
 * XREFs of USBPORTRTPM_RequestingDx @ 0x1C00433B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_RequestDx @ 0x1C0042520 (USBPORTRTPM_RequestDx.c)
 */

__int64 __fastcall USBPORTRTPM_RequestingDx(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rsi
  ULONG_PTR DeviceExtension; // rdi
  KIRQL v3; // al

  v1 = *(_DEVICE_OBJECT **)(a1 + 968);
  DeviceExtension = (ULONG_PTR)v1->DeviceExtension;
  USBPORT_AssertSig(DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 2336));
  *(_DWORD *)(DeviceExtension + 1332) |= 1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(DeviceExtension + 2336), v3);
  return USBPORTRTPM_RequestDx(v1);
}
