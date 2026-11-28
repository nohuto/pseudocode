/*
 * XREFs of PciDecodesFromDeviceResources @ 0x1C0040C60
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C00052A8 (PciSubtractiveDecodeBridge.c)
 *     PciGetDeviceProperty @ 0x1C0040D50 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  __int16 v2; // bx
  __int64 result; // rax
  __int16 v6; // bx

  v2 = 0;
  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a1 + 128), DevicePropertyAllocatedResources);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && PciSubtractiveDecodeBridge(a1) )
      v2 = 3;
    v6 = v2 | 4;
    if ( (*(_DWORD *)(a1 + 1660) & 1) != 0 && (*(_DWORD *)(a1 + 1664) & 3) != 0 )
      v6 |= 2u;
    *a2 = v6;
    return 0LL;
  }
  return result;
}
