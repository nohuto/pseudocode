/*
 * XREFs of PciRoutingInterface_GetRoutingInfo @ 0x1C0052C90
 * Callers:
 *     <none>
 * Callees:
 *     PciGetRoutingInfo @ 0x1C0012B3C (PciGetRoutingInfo.c)
 */

__int64 __fastcall PciRoutingInterface_GetRoutingInfo(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _QWORD *a8,
        _BYTE *a9,
        _BYTE *a10,
        __int64 a11)
{
  __int64 i; // r10
  __int64 v13; // rcx
  __int64 v15; // rcx

  if ( a9 )
    *a9 = 0;
  for ( i = PciLegacyDeviceHead; i; i = *(_QWORD *)i )
  {
    v13 = *(_QWORD *)(i + 8);
    if ( v13 == a1 )
      goto LABEL_11;
    if ( *(_DWORD *)(i + 16) == *a2 && *(_DWORD *)(i + 20) == *a3 )
    {
      if ( !v13 )
      {
        *(_QWORD *)(i + 8) = a1;
LABEL_11:
        if ( a2 )
          *a2 = *(_DWORD *)(i + 16);
        if ( a3 )
          *a3 = *(_DWORD *)(i + 20);
        if ( a4 )
          *a4 = *(_BYTE *)(i + 24);
        if ( a5 )
          *a5 = *(_BYTE *)(i + 25);
        if ( a6 )
          *a6 = *(_BYTE *)(i + 26);
        if ( a7 )
          *a7 = *(_BYTE *)(i + 27);
        if ( a8 )
          *a8 = *(_QWORD *)(i + 32);
        return 0LL;
      }
      break;
    }
  }
  if ( *(PDRIVER_OBJECT *)(a1 + 8) != PciDriverObject )
    return 3221226021LL;
  v15 = *(_QWORD *)(a1 + 64);
  if ( !v15 || *(_DWORD *)v15 != 1147757392 )
    return 3221226021LL;
  if ( a2 )
    *a2 = *(_DWORD *)(v15 + 28);
  if ( a3 )
    *a3 = *(_DWORD *)(v15 + 32);
  if ( a4 )
    *a4 = *(_BYTE *)(v15 + 1084);
  if ( a5 )
    *a5 = *(_BYTE *)(v15 + 49);
  if ( a6 )
    *a6 = *(_BYTE *)(v15 + 41);
  if ( a7 )
    *a7 = *(_BYTE *)(v15 + 42);
  if ( a8 )
    *a8 = *(_QWORD *)(*(_QWORD *)(v15 + 144) + 280LL);
  PciGetRoutingInfo(v15, a10, a11);
  return 0LL;
}
