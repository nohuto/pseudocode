/*
 * XREFs of PciVirtualization_EnableVirtualization @ 0x1C0069870
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     PciDevice_Delay @ 0x1C0011478 (PciDevice_Delay.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0069648 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciVirtualization_EnableVirtualization(__int64 a1, unsigned __int16 a2, char a3, char a4, char a5)
{
  __int64 v5; // rsi
  int v8; // r15d
  char v11; // bp
  __int64 v12; // rcx
  unsigned int v13; // r8d
  __int16 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 200);
  v14 = 0;
  v8 = a2;
  if ( (*(_DWORD *)(a1 + 1400) & 0x8000000) != 0 )
    return 3221225858LL;
  v11 = a5;
  if ( *(_BYTE *)(v5 + 389) == a5 )
    return 3221225860LL;
  if ( a5 )
  {
    if ( !a2 || a2 > *(_WORD *)(v5 + 384) )
      return 3221225485LL;
    v12 = *(_QWORD *)(v5 + 8);
    v13 = *(unsigned __int16 *)(v5 + 376) + 16;
    *(_WORD *)(v5 + 386) = a2;
    PciWriteDeviceConfig(v12, (unsigned __int8 *)(v5 + 386), v13, 2u);
    PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)(v5 + 378), *(unsigned __int16 *)(v5 + 376) + 20, 2u);
    PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)(v5 + 380), *(unsigned __int16 *)(v5 + 376) + 22, 2u);
    if ( (*(unsigned __int16 *)(v5 + 378) + *(unsigned __int16 *)(v5 + 380) * (v8 - 1)) / 256 > *(unsigned __int8 *)(*(_QWORD *)(a1 + 144) + 352LL) )
      return 3221225626LL;
  }
  PciVirtualizationConfigureAcs(a1, PciAcsBitsForIov, v11 != 0 ? 0x1C : 0);
  PciReadDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)&v14, *(unsigned __int16 *)(v5 + 376) + 8, 2u);
  v14 = (a4 != 0 ? 4 : 0) | (a3 != 0 ? 2 : 0) | v14 & 0xFFF8 | (v11 != 0);
  PciWriteDeviceConfig(*(_QWORD *)(v5 + 8), (unsigned __int8 *)&v14, *(unsigned __int16 *)(v5 + 376) + 8, 2u);
  if ( v11 )
    PciDevice_Delay(a1, 4u);
  *(_BYTE *)(v5 + 389) = v11;
  return 0LL;
}
