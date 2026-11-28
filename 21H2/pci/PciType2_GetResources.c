/*
 * XREFs of PciType2_GetResources @ 0x1C0027320
 * Callers:
 *     <none>
 * Callees:
 *     PciResourceFromBar @ 0x1C0005A44 (PciResourceFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C000B1E4 (PciProbeDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0013200 (memset.c)
 */

__int64 __fastcall PciType2_GetResources(__int64 a1, char *a2)
{
  int v5; // r13d
  char v6; // r12
  unsigned int i; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r8
  bool v14; // zf
  unsigned int v15; // ebx
  unsigned int j; // r8d
  int v17; // edx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r11
  unsigned int v23; // edx
  unsigned int v24; // ecx
  int v25[20]; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v27; // [rsp+D8h] [rbp+58h] BYREF

  memset(v25, 0, 0x48uLL);
  v26 = 0;
  memset(a2, 0, 0x104uLL);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[1], 4u, 2u);
  if ( (v25[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[4], 0x10u, 4u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v25[7], 0x1Cu, 0x20u);
  v5 = PciResourceFromBar(v25[4], 0, a1 + 680, (__int64)(a2 + 120));
  if ( v5 >= 0 )
  {
    v6 = v25[1];
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v8 = v25[9];
        v9 = 778LL;
        v10 = v25[10];
        v11 = 180LL;
        v12 = 777LL;
        v13 = 780LL;
      }
      else
      {
        v8 = v25[7];
        v9 = 746LL;
        v10 = v25[8];
        v11 = 160LL;
        v12 = 745LL;
        v13 = 748LL;
      }
      v14 = *(_BYTE *)(v12 + a1) == 0;
      v27 = v10;
      if ( !v14
        && (v6 & 2) != 0
        && v8
        && (*(_DWORD *)(a1 + 1424) & 0x8000LL) == 0
        && (v8 <= v10 || (PciSystemWideHackFlags & 0x10) != 0) )
      {
        a2[v11] = 3;
        v15 = v8 & 0xFFFFF000;
        a2[v11 + 1] = *(_BYTE *)(v9 + a1);
        *(_WORD *)&a2[v11 + 2] = *(_WORD *)(v13 + a1);
        *(_QWORD *)&a2[v11 + 4] = v15;
        if ( v15 > v10 && (PciSystemWideHackFlags & 0x10) != 0 )
        {
          PciProbeDeviceConfig(a1, (__int64)&v27, &v26, i != 0 ? 40 : 32, 4u);
          v6 = v25[1];
          v26 |= 0xFFFu;
          *(_DWORD *)&a2[v11 + 12] = v26 - v15 + 1;
        }
        else
        {
          *(_DWORD *)&a2[v11 + 12] = (v10 | 0xFFF) - v15 + 1;
        }
      }
      else
      {
        a2[v11] = 0;
      }
    }
    for ( j = 0; j < 2; ++j )
    {
      if ( j )
      {
        v17 = v25[13];
        v18 = 841LL;
        v19 = v25[14];
        v20 = 220LL;
        v21 = 842LL;
        v22 = 844LL;
      }
      else
      {
        v17 = v25[11];
        v18 = 809LL;
        v19 = v25[12];
        v20 = 200LL;
        v21 = 810LL;
        v22 = 812LL;
      }
      v23 = v17 & 0xFFFFFFFC;
      v24 = v19 | 3;
      if ( *(_BYTE *)(v18 + a1) && (v6 & 1) != 0 && v23 && (*(_DWORD *)(a1 + 1424) & 0x8000LL) == 0 && v23 <= v24 )
      {
        a2[v20] = 1;
        a2[v20 + 1] = *(_BYTE *)(v21 + a1);
        *(_WORD *)&a2[v20 + 2] = *(_WORD *)(v22 + a1);
        *(_QWORD *)&a2[v20 + 4] = v23;
        *(_DWORD *)&a2[v20 + 12] = v24 - v23 + 1;
      }
      else
      {
        a2[v20] = 0;
      }
    }
  }
  return (unsigned int)v5;
}
