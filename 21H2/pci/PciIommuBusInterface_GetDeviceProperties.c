/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties @ 0x1C0044110
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C0006918 (PciWalkDevicePathCheckBusMasterEnabled.c)
 *     PciEvaluateDsdForProperty @ 0x1C0044214 (PciEvaluateDsdForProperty.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, _DWORD *a2)
{
  __int64 v3; // rcx
  char v5; // bp
  _DEVICE_OBJECT *v6; // rcx
  char v7; // bp
  __int64 v8; // rcx
  size_t Size; // [rsp+28h] [rbp-40h]
  char v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = *a1;
  if ( (*(_QWORD *)(v3 + 1400) & 0x8000000000LL) != 0 )
  {
    *a2 = 1;
    v3 = *a1;
  }
  v5 = *(_BYTE *)(v3 + 1408);
  v6 = *(_DEVICE_OBJECT **)(v3 + 128);
  v7 = v5 & 1;
  LODWORD(v12) = 0;
  LODWORD(Size) = 12;
  if ( (int)PciEvaluateDsdForProperty(v6, "DmaProperty", Size, (__int64)&v12) >= 0 )
    *(_DWORD *)(*a1 + 1408) = v12;
  if ( v7 )
    *(_DWORD *)(*a1 + 1408) |= 1u;
  v8 = *a1;
  if ( (*(_DWORD *)(*a1 + 1408) & 1) != 0 )
  {
    *a2 |= 8u;
    v8 = *a1;
  }
  v11 = 0;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(v8, &v11) >= 0 && v11 )
    *a2 |= 2u;
  if ( (*(_QWORD *)(*a1 + 1424) & 0x20000000000000LL) != 0 )
    *a2 |= 4u;
  return 0LL;
}
