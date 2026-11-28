/*
 * XREFs of USB2LIB_GetSMASK @ 0x1C00216D0
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C32C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Rebalance @ 0x1C0020B9C (USBPORT_Rebalance.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C0020CC8 (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     ConvertBtoHFrame @ 0x1C0021798 (ConvertBtoHFrame.c)
 */

char __fastcall USB2LIB_GetSMASK(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // r10d
  __int64 v6; // r11
  char v7; // dl
  __int64 v8; // r8
  char v9; // al
  char v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = (unsigned int)*(char *)(a1 + 47);
  if ( (*(_DWORD *)(a1 + 24) & 0x60) == 0x40 )
  {
    return 1 << v3;
  }
  else
  {
    LOBYTE(a2) = v3;
    v10 = 0;
    LOBYTE(v3) = *(_BYTE *)(a1 + 46);
    ConvertBtoHFrame(v3, a2, &v11, &v10);
    if ( (*(_DWORD *)(v6 + 48) & 0xF) != 0 )
    {
      v7 = v10;
      v8 = *(_DWORD *)(v6 + 48) & 0xF;
      do
      {
        v9 = v7++;
        v4 = (unsigned __int8)v4 | (1 << v9);
        --v8;
      }
      while ( v8 );
    }
  }
  return v4;
}
