/*
 * XREFs of PciType1_GetRequirements @ 0x1C00056E0
 * Callers:
 *     <none>
 * Callees:
 *     PciType1_IoBase @ 0x1C0005218 (PciType1_IoBase.c)
 *     PciType1_PrefetchMemoryBase @ 0x1C0005240 (PciType1_PrefetchMemoryBase.c)
 *     PciRequirementFromRomBar @ 0x1C0005270 (PciRequirementFromRomBar.c)
 *     PciType1_PrefetchMemoryLimit @ 0x1C00059EC (PciType1_PrefetchMemoryLimit.c)
 *     PciType1_IoLimit @ 0x1C0005A1C (PciType1_IoLimit.c)
 *     PciRequirementFromBar @ 0x1C0006280 (PciRequirementFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C000B1E4 (PciProbeDeviceConfig.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  ULONGLONG MaximumAddress; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r9
  int v25; // r10d
  int v26; // r11d
  __int64 v27; // rax
  _DWORD v28[20]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v29[20]; // [rsp+88h] [rbp-9h] BYREF
  char v30; // [rsp+F8h] [rbp+67h] BYREF

  memset(v28, 0, 0x48uLL);
  memset(v29, 0, 0x48uLL);
  v30 = 0;
  memset((void *)(a1 + 488), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, &v28[4], &v29[4], 16LL, 8);
  PciProbeDeviceConfig(a1, &v28[7], &v29[7], 28LL, 2);
  PciProbeDeviceConfig(a1, &v28[8], &v29[8], 32LL, 20);
  PciProbeDeviceConfig(a1, &v28[14], &v29[14], 56LL, 4);
  v4 = 0;
  while ( 1 )
  {
    v5 = v4 + 1;
    v6 = v4 ? 0LL : v29[v5 + 4];
    result = PciRequirementFromBar(v29[v4 + 4], v6, a2 + 32LL * v4, &v30);
    if ( (int)result < 0 )
      break;
    if ( v30 )
    {
      v27 = 32LL * (unsigned int)v5;
      ++v4;
      *(_WORD *)(v27 + a2) = 0;
      *(_WORD *)(v27 + a2 + 4) = 0;
    }
    if ( ++v4 >= 2 )
    {
      v8 = PciType1_IoBase((__int64)v28);
      v11 = PciType1_IoLimit(v28, v9, v10, v8);
      v14 = PciType1_IoLimit(v29, v12, v11, v13);
      if ( (v14 & 0xFFFFF000) != 0 )
      {
        *(_WORD *)(a2 + 292) = 161;
        *(_QWORD *)(a2 + 312) = v14;
        *(_WORD *)(a2 + 289) = 257;
        *(_DWORD *)(a2 + 300) = 4096;
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( v16 <= v15 || *(_BYTE *)(a1 + 60) && (PciSystemWideHackFlags & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 296) = 0;
          if ( (*(_DWORD *)(a1 + 1424) & 0x2000000) != 0 && v15 > v16 )
            *(_DWORD *)(a2 + 300) = v15 - v16 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 296) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 288) = 0;
        *(_WORD *)(a2 + 292) = 0;
      }
      v17 = (LOWORD(v28[8]) << 16) & 0xFFF00000;
      v18 = (HIWORD(v28[8]) << 16) | 0xFFFFF;
      v19 = (HIWORD(v29[8]) << 16) | 0xFFFFFu;
      if ( ((HIWORD(v29[8]) << 16) & 0xFFF00000) != 0 )
      {
        *(_WORD *)(a2 + 225) = 259;
        *(_WORD *)(a2 + 228) = 64;
        *(_DWORD *)(a2 + 236) = 0x100000;
        *(_QWORD *)(a2 + 240) = 0LL;
        *(_QWORD *)(a2 + 248) = v19;
        if ( v17 <= v18 || *(_BYTE *)(a1 + 60) && (PciSystemWideHackFlags & 0x400) != 0 )
        {
          *(_DWORD *)(a2 + 232) = 0;
          if ( (*(_DWORD *)(a1 + 1424) & 0x2000000) != 0 && v18 > v17 )
            *(_DWORD *)(a2 + 236) = v18 - v17 + 1;
        }
        else
        {
          *(_DWORD *)(a2 + 232) = 0;
        }
      }
      else
      {
        *(_WORD *)(a2 + 224) = 0;
        *(_WORD *)(a2 + 228) = 0;
      }
      v20 = PciType1_PrefetchMemoryBase((__int64)v28);
      PciType1_PrefetchMemoryLimit(v28, v20);
      MaximumAddress = PciType1_PrefetchMemoryLimit(v29, v21);
      if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) != 0 )
      {
        *(_WORD *)(a2 + 257) = 259;
        *(_WORD *)(a2 + 260) = 68;
        *(_DWORD *)(a2 + 268) = 0x100000;
        *(_QWORD *)(a2 + 272) = 0LL;
        *(_QWORD *)(a2 + 280) = MaximumAddress;
        if ( v23 > v24 && (!*(_BYTE *)(a1 + 60) || (v25 & PciSystemWideHackFlags) == 0) )
        {
          *(_DWORD *)(a2 + 264) = 0;
          return PciRequirementFromRomBar(v29[14], v28[14], (_WORD *)(a2 + 192));
        }
        *(_DWORD *)(a2 + 264) = 0;
        if ( (*(_DWORD *)(a1 + 1424) & v26) == 0
          || v24 <= v23
          || RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
               3u,
               0x100000uLL,
               v24 - v23 + 1,
               0LL,
               MaximumAddress) >= 0 )
        {
          return PciRequirementFromRomBar(v29[14], v28[14], (_WORD *)(a2 + 192));
        }
      }
      *(_WORD *)(a2 + 256) = 0;
      *(_WORD *)(a2 + 260) = 0;
      return PciRequirementFromRomBar(v29[14], v28[14], (_WORD *)(a2 + 192));
    }
  }
  return result;
}
