/*
 * XREFs of ExpressQueryAts @ 0x1C002224C
 * Callers:
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x1C0066720 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressQueryAts(__int64 a1, _WORD *a2, _BYTE *a3, _BYTE *a4)
{
  int v5; // r8d
  __int64 v7; // rcx
  char v9; // al
  char v10; // cl
  __int16 v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(unsigned __int16 *)(a1 + 276);
  v7 = *(_QWORD *)(a1 + 8);
  v12 = 0;
  PciReadDeviceConfig(v7, (unsigned __int8 *)&v12, v5 + 4, 2u);
  v9 = v12;
  v10 = v12;
  *a3 = 0;
  *a4 = 0;
  *a2 = v10 & 0x1F;
  if ( (v9 & 0x20) != 0 )
    *a3 = 1;
  if ( (v9 & 0x40) != 0 )
    *a4 = 1;
  return 0LL;
}
