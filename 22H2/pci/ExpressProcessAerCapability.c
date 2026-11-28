/*
 * XREFs of ExpressProcessAerCapability @ 0x1C00528AC
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0052360 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     ExpressPcInitWorkQueue @ 0x1C0066D0C (ExpressPcInitWorkQueue.c)
 */

__int64 __fastcall ExpressProcessAerCapability(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v4; // r8d
  __int64 v5; // rcx
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 120) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 120), *(unsigned __int16 *)(a1 + 112) + 4, 4u);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 829);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 124), *(unsigned __int16 *)(a1 + 112) + 8, 4u);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 833);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 128), *(unsigned __int16 *)(a1 + 112) + 12, 4u);
  *(_DWORD *)(a1 + 132) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 132), *(unsigned __int16 *)(a1 + 112) + 16, 4u);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a1 + 837);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 136), *(unsigned __int16 *)(a1 + 112) + 20, 4u);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 841);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 140), *(unsigned __int16 *)(a1 + 112) + 24, 4u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 116), *(unsigned __int16 *)(a1 + 112), 0x2Cu);
  v2 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 42) = *(_WORD *)(a1 + 825) | *(_WORD *)(a1 + 42) & 0xFFF8;
  v6 = 15;
  PciWriteDeviceConfig(v2, (unsigned __int8 *)&v6, *(unsigned __int8 *)(v2 + 60) + 10, 2u);
  if ( *(_WORD *)(a1 + 114) )
  {
    ExpressPcInitWorkQueue();
    v4 = *(unsigned __int16 *)(a1 + 114) + 6;
    v5 = *(_QWORD *)(a1 + 8);
    *(_WORD *)(a1 + 198) = *(_WORD *)(a1 + 198) & 0xFFFC | 1;
    PciWriteDeviceConfig(v5, (unsigned __int8 *)(a1 + 198), v4, 2u);
  }
  return 0LL;
}
