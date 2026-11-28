/*
 * XREFs of PciIsExtendedConfigAvailable @ 0x1C0057D6C
 * Callers:
 *     PciProcessNewDevice @ 0x1C0047700 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsExtendedConfigAvailable(__int64 a1)
{
  char v2; // dl
  __int64 v3; // rcx
  int v5; // ecx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 144);
  if ( !*(_QWORD *)(v3 + 144) )
    return *(_BYTE *)(a1 + 60) != 0;
  if ( (*(_BYTE *)(v3 + 728) & 0x10) == 0 )
    return 0;
  v5 = *(_DWORD *)(v3 + 288) - 2;
  if ( !v5 )
    return *(_BYTE *)(a1 + 54) != 0;
  if ( v5 == 1 )
    return *(_BYTE *)(a1 + 60) != 0;
  return v2;
}
