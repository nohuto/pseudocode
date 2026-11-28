/*
 * XREFs of PciGetRootBusNumbersFromBootConfig @ 0x1C00588B4
 * Callers:
 *     PciAddDevice @ 0x1C0041850 (PciAddDevice.c)
 * Callees:
 *     PciGetDeviceProperty @ 0x1C0042FE0 (PciGetDeviceProperty.c)
 *     PciGetSegmentForRootBus @ 0x1C0058984 (PciGetSegmentForRootBus.c)
 */

__int64 __fastcall PciGetRootBusNumbersFromBootConfig(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char v6; // di
  int DeviceProperty; // eax
  unsigned __int64 v8; // rdx
  PVOID v9; // r8
  char *v10; // rcx
  __int64 result; // rax
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = 0LL;
  v6 = 0;
  DeviceProperty = PciGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 280LL),
                     DevicePropertyBootConfigurationTranslated,
                     &P);
  v9 = P;
  if ( DeviceProperty >= 0 )
  {
    if ( !P )
      goto LABEL_9;
    v10 = (char *)P + 20;
    v8 = (unsigned __int64)P + 20 * *((unsigned int *)P + 4) + 20;
    while ( (unsigned __int64)v10 < v8 )
    {
      if ( *v10 == 6 )
      {
        v6 = 1;
        *a2 = *((_DWORD *)v10 + 1);
        v8 = (unsigned int)(*((_DWORD *)v10 + 1) + *((_DWORD *)v10 + 2) - 1);
        *a3 = v8;
        break;
      }
      v10 += 20;
    }
  }
  if ( v9 )
    ExFreePoolWithTag(v9, 0x42696350u);
LABEL_9:
  result = PciGetSegmentForRootBus(a1, v8, v9);
  if ( (int)result >= 0 && !v6 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) )
      KeBugCheckEx(0xA1u, 0xDEAD0010uLL, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 280LL), 0LL, 0LL);
    *a2 = 0;
    *a3 = 255;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) = 1;
  }
  return result;
}
