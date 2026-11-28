/*
 * XREFs of PciAccessRom @ 0x1C0026770
 * Callers:
 *     PciReadRomImage @ 0x1C006AB24 (PciReadRomImage.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C00040FC (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C00043A0 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 */

__int64 __fastcall PciAccessRom(__int64 a1, char **a2)
{
  __int64 v2; // r15
  char *v5; // r9
  int v6; // r12d
  char *v7; // r11
  unsigned int v8; // r10d
  unsigned int v9; // eax
  void *v10; // rdi
  const void *v11; // rsi
  bool v12; // zf
  int v14; // [rsp+20h] [rbp-50h] BYREF
  int v15; // [rsp+24h] [rbp-4Ch] BYREF
  int v16; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v17[2]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v18[24]; // [rsp+50h] [rbp-20h] BYREF

  v2 = *((unsigned int *)a2 + 7);
  v15 = 0;
  v16 = 0;
  v14 = 0;
  WORD4(v17[1]) = 0;
  memset(v18, 0, sizeof(v18));
  v17[0] = 0LL;
  if ( *((_BYTE *)a2 + 32) )
  {
    PciDisconnectDevice(a1);
    if ( (unsigned int)v2 < 6 )
      PciWriteDeviceConfig(a1, (unsigned __int8 *)a2 + 24, 4 * v2 + 16, 4u);
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v16, 0x30u, 4u);
    v15 = *((_DWORD *)a2 + 3) | 1;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v15, 0x30u, 4u);
    v14 = 2;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v14, 4u, 2u);
  }
  v5 = a2[2];
  v6 = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 2);
  do
  {
    qmemcpy(v17, v5, 0x1AuLL);
    if ( LOWORD(v17[0]) != 0xAA55 )
      break;
    qmemcpy(v18, &v5[WORD4(v17[1])], sizeof(v18));
    if ( *(_DWORD *)v18 != 1380533072 )
      break;
    v9 = v8;
    if ( *(unsigned __int16 *)&v18[16] << 9 <= v8 )
      v9 = *(unsigned __int16 *)&v18[16] << 9;
    v10 = v7;
    v11 = v5;
    v7 += v9;
    v5 += v9;
    v6 += v9;
    v8 -= v9;
    v12 = v18[21] >= 0;
    qmemcpy(v10, v11, v9);
    if ( !v12 )
      break;
  }
  while ( v8 );
  if ( *((_BYTE *)a2 + 32) )
  {
    v14 = 0;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v14, 4u, 2u);
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v16, 0x30u, 4u);
    if ( (unsigned int)v2 < 6 )
      PciWriteDeviceConfig(a1, (unsigned __int8 *)(a1 + 4 * (v2 + 4 * v2 + 57)), 4 * v2 + 16, 4u);
    PciReconnectDevice(a1);
  }
  *((_DWORD *)a2 + 2) = v6;
  return 0LL;
}
