/*
 * XREFs of PciDeviceSetCustomProperties @ 0x1C0048260
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C00473A0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     PciDeviceCleanupStaleCustomProperties @ 0x1C003D008 (PciDeviceCleanupStaleCustomProperties.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0049C40 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C004C450 (PciBridgeAssembleCustomProperties.c)
 */

__int64 __fastcall PciDeviceSetCustomProperties(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rcx
  DEVPROPKEY **v4; // rdx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  int *Data; // rbx
  __int64 v14; // rdi
  _BYTE v16[20]; // [rsp+40h] [rbp-498h] BYREF
  char v17; // [rsp+54h] [rbp-484h] BYREF

  v2 = v16;
  v3 = 9LL;
  v4 = &PciDeviceDefaultPropertyList;
  do
  {
    v2 += 128;
    v5 = *(_OWORD *)v4;
    v6 = *((_OWORD *)v4 + 1);
    v4 += 16;
    *((_OWORD *)v2 - 8) = v5;
    v7 = *((_OWORD *)v4 - 6);
    *((_OWORD *)v2 - 7) = v6;
    v8 = *((_OWORD *)v4 - 5);
    *((_OWORD *)v2 - 6) = v7;
    v9 = *((_OWORD *)v4 - 4);
    *((_OWORD *)v2 - 5) = v8;
    v10 = *((_OWORD *)v4 - 3);
    *((_OWORD *)v2 - 4) = v9;
    v11 = *((_OWORD *)v4 - 2);
    *((_OWORD *)v2 - 3) = v10;
    v12 = *((_OWORD *)v4 - 1);
    *((_OWORD *)v2 - 2) = v11;
    *((_OWORD *)v2 - 1) = v12;
    --v3;
  }
  while ( v3 );
  if ( *(_BYTE *)(a1 + 48) )
    PciBridgeAssembleCustomProperties(a1, v16);
  else
    PciDeviceAssembleCustomProperties(a1, v16);
  PciDeviceCleanupStaleCustomProperties(a1, (__int64)v16);
  Data = (int *)&v17;
  v14 = 36LL;
  do
  {
    if ( Data[1] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(a1 + 128),
        *(const DEVPROPKEY **)(Data - 5),
        0,
        *(Data - 3),
        *(Data - 2),
        *(Data - 1),
        Data);
    Data += 8;
    --v14;
  }
  while ( v14 );
  return 0LL;
}
