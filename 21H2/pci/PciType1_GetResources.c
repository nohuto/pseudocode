/*
 * XREFs of PciType1_GetResources @ 0x1C000B910
 * Callers:
 *     <none>
 * Callees:
 *     PciType1_PrefetchMemoryBase @ 0x1C0005240 (PciType1_PrefetchMemoryBase.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C00059EC (PciType1_PrefetchMemoryLimit.c)
 *     PciResourceFromBar @ 0x1C0005A44 (PciResourceFromBar.c)
 *     PciKsrGetValidData @ 0x1C0007030 (PciKsrGetValidData.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     PciResourceFromRomBar @ 0x1C0026714 (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType1_GetResources(__int64 a1, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2)
{
  unsigned int v4; // r15d
  char v5; // r14
  __int64 v6; // r8
  unsigned int v7; // r11d
  int *v8; // rbx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // r9
  char v10; // cl
  int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 result; // rax
  int v19; // edx
  ULONGLONG v20; // r8
  NTSTATUS v21; // eax
  _DWORD v22[20]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+48h] BYREF

  memset(v22, 0, 0x48uLL);
  v24 = 0LL;
  LODWORD(v23) = 0;
  v4 = 0;
  memset(a2, 0, 0x104uLL);
  if ( PciKsrGetValidData(a1, (__int64)&v24, (__int64)&v23) && (_DWORD)v23 == 1 )
    LOWORD(v22[1]) = *(_WORD *)(v24 + 8);
  else
    PciReadDeviceConfig(a1, &v22[1], 4LL, 2LL);
  if ( (v22[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, &v22[4], 16LL, 8LL);
  PciReadDeviceConfig(a1, &v22[7], 28LL, 2LL);
  PciReadDeviceConfig(a1, &v22[8], 32LL, 20LL);
  PciReadDeviceConfig(a1, &v22[14], 56LL, 4LL);
  v5 = v22[1];
  v6 = a1 + 488;
  v7 = 0;
  v8 = &v22[4];
  v9 = a2;
  do
  {
    v10 = *(_BYTE *)(v6 + 1);
    if ( v10 && (((v10 - 3) & 0xFB) != 0 || (v5 & 2) != 0) && (v10 != 1 || (v5 & 1) != 0) )
    {
      if ( v7 )
        v19 = 0;
      else
        v19 = v22[5];
      result = PciResourceFromBar(*v8, v19, v6, (__int64)v9);
      v4 = result;
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      v9->Type = 0;
    }
    ++v7;
    ++v9;
    v6 += 32LL;
    ++v8;
  }
  while ( v7 < 2 );
  if ( !*(_BYTE *)(a1 + 777) || (v5 & 1) == 0 )
    goto LABEL_15;
  v11 = LOBYTE(v22[7]) << 8;
  if ( (v22[7] & 1) != 0 )
    v11 |= LOWORD(v22[12]) << 16;
  v12 = v11 & 0xFFFFF000;
  v13 = BYTE1(v22[7]) << 8;
  if ( (v22[7] & 0x100) != 0 )
    v13 |= HIWORD(v22[12]) << 16;
  v14 = v13 | 0xFFF;
  if ( v12 <= v14 )
  {
    a2[9].Type = 1;
    a2[9].ShareDisposition = *(_BYTE *)(a1 + 778);
    a2[9].Flags = *(_WORD *)(a1 + 780);
    a2[9].u.Generic.Start.QuadPart = v12;
    a2[9].u.Generic.Length = v14 - v12 + 1;
  }
  else
  {
LABEL_15:
    a2[9].Type = 0;
  }
  if ( *(_BYTE *)(a1 + 713)
    && (v5 & 2) != 0
    && (v15 = (LOWORD(v22[8]) << 16) & 0xFFF00000, v16 = (HIWORD(v22[8]) << 16) | 0xFFFFF, v15 <= v16)
    && v15 )
  {
    a2[7].Type = 3;
    a2[7].ShareDisposition = *(_BYTE *)(a1 + 714);
    a2[7].Flags = *(_WORD *)(a1 + 716);
    a2[7].u.Generic.Start.QuadPart = v15;
    a2[7].u.Generic.Length = v16 - v15 + 1;
  }
  else
  {
    a2[7].Type = 0;
  }
  if ( !*(_BYTE *)(a1 + 745) )
    goto LABEL_23;
  if ( (v5 & 2) == 0 )
    goto LABEL_23;
  PciType1_PrefetchMemoryBase((__int64)v22);
  v17 = PciType1_PrefetchMemoryLimit((__int64)v22);
  v23 = v17;
  if ( (unsigned __int64)v9 > v17 || !v9 )
    goto LABEL_23;
  v20 = v17 - (_QWORD)v9 + 1;
  if ( v20 > 0xFFFFFFFF0000LL && SHIDWORD(v17) > SHIDWORD(v9) && (unsigned int)v17 > (unsigned int)v9 )
  {
    HIDWORD(v23) = HIDWORD(v9);
    v20 = v23 - (_QWORD)v9 + 1;
  }
  a2[8].Flags = *(_WORD *)(a1 + 748);
  a2[8].ShareDisposition = *(_BYTE *)(a1 + 746);
  v21 = RtlCmEncodeMemIoResource(a2 + 8, *(_BYTE *)(a1 + 745), v20, (ULONGLONG)v9);
  v5 = v22[1];
  v4 = v21;
  if ( v21 < 0 )
LABEL_23:
    a2[8].Type = 0;
  if ( (v5 & 2) != 0 && (v22[14] & 1) != 0 )
    return (unsigned int)PciResourceFromRomBar(v22[14], a1 + 680, &a2[6], v9);
  return v4;
}
