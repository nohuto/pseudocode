/*
 * XREFs of PciDevice_QueryCapabilities @ 0x1C004F610
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryPowerCapabilities @ 0x1C004F850 (PciQueryPowerCapabilities.c)
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _DWORD *v4; // rdi
  __int64 v5; // rax
  _DWORD *v6; // r9
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  _DWORD *v12; // rax
  int v13; // ecx
  unsigned int v14; // ecx
  char v15; // al
  int v16; // edx
  int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rax
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v3 = a3;
  v4 = *(_DWORD **)(a2 + 8);
  v4[2] = (*(_DWORD *)(a3 + 32) >> 5) & 7 | ((*(_DWORD *)(a3 + 32) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 200) && *(_QWORD *)(a3 + 216) )
    v4[1] |= 0x40u;
  else
    v4[1] &= ~0x40u;
  v5 = *(_QWORD *)(a3 + 200);
  v6 = v4 + 3;
  v7 = 0;
  ResultLength = 0;
  if ( v5
    && (v21 = *(_QWORD *)(v5 + 32)) != 0
    && ((*(_DWORD *)v21 - 4) & 0xFFFFFFFD) == 0
    && (*(_WORD *)(v21 + 80) & 0x100) != 0
    && (v22 = *(unsigned __int16 *)(v21 + 1478), (_WORD)v22) )
  {
    *v6 = v22;
  }
  else
  {
    v8 = *(_QWORD *)(a3 + 144);
    if ( v8 )
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v8 + 280), DevicePropertyUINumber, 4u, v6, &ResultLength);
  }
  v9 = *(_QWORD *)(v3 + 208);
  v10 = v9;
  if ( v9 && *(_BYTE *)(v9 + 209) )
  {
    v4[1] |= 8u;
    v10 = *(_QWORD *)(v3 + 208);
  }
  if ( v10 && *(_BYTE *)(v10 + 5) || !*(_BYTE *)(v3 + 48) && (*(_QWORD *)(v3 + 1400) & 0x8000000000LL) != 0 )
    v4[1] |= 0x10u;
  v11 = *(_QWORD *)(v3 + 208);
  if ( v11 && *(_BYTE *)(v11 + 4) )
    v4[1] |= 0x200u;
  if ( *(_BYTE *)(v3 + 41) != 6 || *(_BYTE *)(v3 + 42) )
  {
    v12 = *(_DWORD **)(v3 + 200);
    if ( v12 && *v12 == 10 )
      v4[1] |= 0x100u;
    else
      v4[1] &= ~0x100u;
  }
  else
  {
    v4[1] |= 0x300u;
  }
  v13 = v4[1];
  if ( (*(_QWORD *)(v3 + 1400) & 0x2000000000LL) != 0 )
  {
    v13 |= 0x100000u;
    v4[1] = v13;
  }
  v14 = v13 & 0xFFDFFFFF;
  v4[1] = v14;
  v15 = *(_BYTE *)(v3 + 41);
  if ( !v15 )
  {
    if ( *(_BYTE *)(v3 + 42) != 1 )
      goto LABEL_18;
    goto LABEL_34;
  }
  if ( v15 == 3 && !*(_BYTE *)(v3 + 42) )
LABEL_34:
    v7 = 1;
LABEL_18:
  v16 = v14;
  if ( v7 )
  {
    v23 = *(_QWORD *)(v3 + 144);
    if ( v23 )
    {
      a3 = *(_QWORD *)(v23 + 144);
      if ( a3 )
      {
        if ( (*(_DWORD *)(a3 + 916) & 8) != 0 )
        {
          v16 = v14 | 0x200000;
          v4[1] = v14 | 0x200000;
        }
      }
    }
  }
  v17 = v16;
  v18 = v16 & 0xFFBFFFFF;
  v19 = v17 | 0x400000;
  if ( (*(_QWORD *)(v3 + 1400) & 0x10000000000LL) != 0 )
    v18 = v19;
  v4[1] = v18;
  return PciQueryPowerCapabilities(v3, v4, a3, v6);
}
