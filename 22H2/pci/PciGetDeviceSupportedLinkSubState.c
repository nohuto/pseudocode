/*
 * XREFs of PciGetDeviceSupportedLinkSubState @ 0x1C004A444
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C0049C40 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C004C450 (PciBridgeAssembleCustomProperties.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciGetDeviceSupportedLinkSubState(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v4; // rax
  unsigned __int16 v5; // ax
  int v7; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v2 = 0;
  v9 = 0;
  if ( v1 )
  {
    v5 = *(_WORD *)(v1 + 1794);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 192);
    if ( v4 )
      v5 = *(_WORD *)(v4 + 144);
    else
      v5 = 0;
  }
  if ( !v5 )
    return v2;
  v7 = v5;
  v8 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, v5 + 4, 4u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, v7 + 8, 4u);
  if ( (v8 & 0x10) != 0 )
  {
    if ( (v8 & 1) != 0 && (v9 & 1) != 0 )
      v2 = 2;
    if ( (v8 & 2) != 0 && (v9 & 2) != 0 )
      v2 |= 1u;
    if ( (v8 & 4) != 0 && (v9 & 4) != 0 )
      v2 |= 8u;
    if ( (v8 & 8) != 0 && (v9 & 2) != 0 )
      v2 |= 4u;
    return v2;
  }
  return 0LL;
}
