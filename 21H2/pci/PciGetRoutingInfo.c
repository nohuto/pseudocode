/*
 * XREFs of PciGetRoutingInfo @ 0x1C0012B3C
 * Callers:
 *     PciIommuBusInterface_GetDeviceId @ 0x1C000ECB0 (PciIommuBusInterface_GetDeviceId.c)
 *     PciRoutingInterface_GetRoutingInfo @ 0x1C0052C90 (PciRoutingInterface_GetRoutingInfo.c)
 *     PciIommuBusInterface_Constructor @ 0x1C0055550 (PciIommuBusInterface_Constructor.c)
 * Callees:
 *     <none>
 */

void __fastcall PciGetRoutingInfo(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  char v11; // cl

  if ( a2 )
  {
    *a2 = 0;
    v4 = *(_QWORD *)(a1 + 200);
    if ( v4 )
    {
      if ( (*(_WORD *)(v4 + 42) & 0x200) == 0 )
        goto LABEL_9;
      v5 = *(_DWORD *)(v4 + 48);
      goto LABEL_8;
    }
    v6 = *(_QWORD *)(a1 + 192);
    if ( v6 && (*(_WORD *)(v6 + 16) & 0x200) != 0 )
    {
      v5 = *(_DWORD *)(v6 + 20);
LABEL_8:
      *a2 = (v5 >> 3) & 3;
    }
  }
LABEL_9:
  if ( a3 )
  {
    v7 = *(_QWORD *)(a1 + 144);
    v8 = *(_QWORD *)(v7 + 144);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 920) & 0x8000) == 0 )
      {
        do
          v7 = *(_QWORD *)(v7 + 104);
        while ( (*(_DWORD *)(*(_QWORD *)(v7 + 144) + 920LL) & 0x8000) == 0 );
      }
      v9 = *(_DWORD *)(v7 + 288);
    }
    else
    {
      v9 = 3;
    }
    *(_QWORD *)a3 = 0LL;
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 4) = (unsigned __int16)(*(_DWORD *)(a1 + 28) >> 8);
    if ( v9 == 3 )
    {
      *(_DWORD *)a3 = 1;
      *(_BYTE *)(a3 + 8) = *(_BYTE *)(a1 + 28);
      *(_BYTE *)(a3 + 9) = *(_BYTE *)(a1 + 32) & 0x1F;
      *(_BYTE *)(a3 + 10) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
    }
    else if ( v9 )
    {
      *(_DWORD *)a3 = 3;
      *(_BYTE *)(a3 + 8) = *(_BYTE *)(v7 + 292);
      *(_BYTE *)(a3 + 9) = *(_BYTE *)(v7 + 296);
    }
    else
    {
      *(_DWORD *)a3 = 2;
      v10 = *(_QWORD *)(v7 + 104);
      if ( *(_QWORD *)(v10 + 144) )
      {
        v11 = 0;
        *(_BYTE *)(a3 + 8) = *(_BYTE *)(v7 + 292);
        *(_BYTE *)(a3 + 9) = 0;
      }
      else
      {
        *(_BYTE *)(a3 + 8) = *(_BYTE *)(v10 + 292);
        *(_BYTE *)(a3 + 9) = *(_BYTE *)(*(_QWORD *)(v7 + 144) + 8LL) & 0x1F;
        v11 = (*(_DWORD *)(*(_QWORD *)(v7 + 144) + 8LL) >> 5) & 7;
      }
      *(_BYTE *)(a3 + 10) = v11;
    }
  }
}
