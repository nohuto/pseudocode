/*
 * XREFs of PciBuildCurrentResourceList @ 0x1C00453A0
 * Callers:
 *     PciDevice_QueryResources @ 0x1C0045350 (PciDevice_QueryResources.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C00052A8 (PciSubtractiveDecodeBridge.c)
 *     PciKsrGetValidData @ 0x1C0007030 (PciKsrGetValidData.c)
 *     PciIsSameDevice @ 0x1C0008BF0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C00090A0 (PciReadSlotIdData.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0013200 (memset.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edx
  __int64 v5; // rcx
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 result; // rax
  char v10; // r13
  int v11; // edx
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned int v22; // ebp
  unsigned int v23; // eax
  unsigned int v24; // r14d
  _DWORD *PoolWithTag; // rax
  _DWORD *v26; // rdi
  _DWORD *v27; // rcx
  int v28; // eax
  char v29; // dl
  __int16 v30; // ax
  _DWORD *v31; // rcx
  __int128 *v32; // rax
  __int64 v33; // rdx
  __int128 v34; // xmm0
  char v35; // r8
  unsigned int v36; // eax
  bool v37; // r8
  char v38; // al
  bool v39; // [rsp+20h] [rbp-68h]
  __int16 v40; // [rsp+24h] [rbp-64h] BYREF
  unsigned int v41; // [rsp+28h] [rbp-60h] BYREF
  __int64 v42; // [rsp+30h] [rbp-58h] BYREF
  __int64 v43; // [rsp+38h] [rbp-50h] BYREF
  int v44; // [rsp+40h] [rbp-48h]
  __int16 v45; // [rsp+44h] [rbp-44h]

  *a2 = 0LL;
  v42 = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 144);
  v6 = 0;
  v41 = 0;
  v40 = 0;
  v43 = 0LL;
  v44 = 0;
  v45 = 0;
  if ( (int)PciReadSlotIdData(v5, v3, (__int64)&v43) < 0 || !PciIsSameDevice(a1, (__int64)&v43) )
    return 3221225486LL;
  if ( PciKsrGetValidData(v7, (__int64)&v42, (__int64)&v41) && v41 > 1 )
  {
    v8 = a1 + 224;
    v31 = (_DWORD *)(a1 + 224);
    v32 = (__int128 *)(v42 + 448);
    v33 = 2LL;
    do
    {
      v31 += 32;
      v34 = *v32;
      v32 += 8;
      *((_OWORD *)v31 - 8) = v34;
      *((_OWORD *)v31 - 7) = *(v32 - 7);
      *((_OWORD *)v31 - 6) = *(v32 - 6);
      *((_OWORD *)v31 - 5) = *(v32 - 5);
      *((_OWORD *)v31 - 4) = *(v32 - 4);
      *((_OWORD *)v31 - 3) = *(v32 - 3);
      *((_OWORD *)v31 - 2) = *(v32 - 2);
      *((_OWORD *)v31 - 1) = *(v32 - 1);
      --v33;
    }
    while ( v33 );
    *v31 = *(_DWORD *)v32;
  }
  else
  {
    v8 = a1 + 224;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1432) + 8LL))(a1, a1 + 224);
    if ( (int)result < 0 )
      return result;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v40, 4u, 2u);
  v10 = 0;
  v39 = 0;
  v11 = (*(_BYTE *)v8 != 0) + 1;
  if ( !*(_BYTE *)(v8 + 20) )
    v11 = *(_BYTE *)v8 != 0;
  v12 = v11 + 1;
  if ( !*(_BYTE *)(v8 + 40) )
    v12 = v11;
  v13 = v12 + 1;
  if ( !*(_BYTE *)(v8 + 60) )
    v13 = v12;
  v14 = v13 + 1;
  if ( !*(_BYTE *)(v8 + 80) )
    v14 = v13;
  v15 = v14 + 1;
  if ( !*(_BYTE *)(v8 + 100) )
    v15 = v14;
  v16 = v15 + 1;
  if ( !*(_BYTE *)(v8 + 120) )
    v16 = v15;
  v17 = v16 + 1;
  if ( !*(_BYTE *)(v8 + 140) )
    v17 = v16;
  v18 = v17 + 1;
  if ( !*(_BYTE *)(v8 + 160) )
    v18 = v17;
  v19 = v18 + 1;
  if ( !*(_BYTE *)(v8 + 180) )
    v19 = v18;
  v20 = v19 + 1;
  if ( !*(_BYTE *)(v8 + 200) )
    v20 = v19;
  v21 = v20 + 1;
  if ( !*(_BYTE *)(v8 + 220) )
    v21 = v20;
  v22 = v21 + 1;
  if ( !*(_BYTE *)(v8 + 240) )
    v22 = v21;
  if ( *(_DWORD *)(a1 + 904) == 1 && (v40 & 0x400) == 0 && (v40 & 3) != 0 )
  {
    v6 = 1;
    ++v22;
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) )
  {
    v30 = *(_WORD *)(a1 + 1086);
    if ( (v30 & 8) != 0 )
    {
      v10 = 1;
      v35 = (unsigned __int8)v30 >> 4;
      v36 = v22 + 1;
      v37 = (v35 & 1) == 0;
      v39 = v37;
      if ( (v29 & 2) == 0 )
        v36 = v22;
      v22 = v36;
      if ( (v29 & 1) != 0 )
      {
        v22 = v36 + 2;
        v39 = v37;
      }
    }
  }
  if ( v22 )
  {
    v23 = 40;
    if ( v22 > 1 )
      v23 = 20 * (v22 + 1);
    v24 = v23;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, v23, 0x42696350u);
    v26 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, v24);
    v26[1] = 5;
    *v26 = 1;
    v26[2] = *(_DWORD *)(a1 + 28);
    v27 = v26 + 5;
    v26[3] = 65537;
    v26[4] = v22;
    if ( *(_BYTE *)v8 )
    {
      *(_OWORD *)v27 = *(_OWORD *)v8;
      v26[9] = *(_DWORD *)(v8 + 16);
      v27 = v26 + 10;
    }
    if ( *(_BYTE *)(v8 + 20) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 20);
      v27[4] = *(_DWORD *)(v8 + 36);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 40) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 40);
      v27[4] = *(_DWORD *)(v8 + 56);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 60) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 60);
      v27[4] = *(_DWORD *)(v8 + 76);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 80) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 80);
      v27[4] = *(_DWORD *)(v8 + 96);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 100) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 100);
      v27[4] = *(_DWORD *)(v8 + 116);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 120) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 120);
      v27[4] = *(_DWORD *)(v8 + 136);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 140) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 140);
      v27[4] = *(_DWORD *)(v8 + 156);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 160) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 160);
      v27[4] = *(_DWORD *)(v8 + 176);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 180) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 180);
      v27[4] = *(_DWORD *)(v8 + 196);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 200) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 200);
      v27[4] = *(_DWORD *)(v8 + 216);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 220) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 220);
      v27[4] = *(_DWORD *)(v8 + 236);
      v27 += 5;
    }
    if ( *(_BYTE *)(v8 + 240) )
    {
      *(_OWORD *)v27 = *(_OWORD *)(v8 + 240);
      v27[4] = *(_DWORD *)(v8 + 256);
      v27 += 5;
    }
    if ( v10 )
    {
      v38 = v40;
      if ( (v40 & 2) != 0 )
      {
        *(_BYTE *)v27 = 3;
        *((_WORD *)v27 + 1) = 0;
        *(_QWORD *)(v27 + 1) = 655360LL;
        v27[3] = 0x20000;
        v27 += 5;
        v38 = v40;
      }
      if ( (v38 & 1) != 0 )
      {
        *(_BYTE *)v27 = 1;
        *((_WORD *)v27 + 1) = 32;
        if ( v39 )
          *((_WORD *)v27 + 1) = 36;
        *(_QWORD *)(v27 + 1) = 944LL;
        v27[3] = 12;
        *((_WORD *)v27 + 11) = 32;
        *((_BYTE *)v27 + 20) = 1;
        if ( v39 )
          *((_WORD *)v27 + 11) = 36;
        *((_QWORD *)v27 + 3) = 960LL;
        v27[8] = 32;
        v27 += 10;
      }
    }
    if ( v6 )
    {
      *v27 = 770;
      v28 = *(unsigned __int8 *)(a1 + 908);
      v27[2] = v28;
      *((_WORD *)v27 + 2) = v28;
      *(_QWORD *)(v27 + 3) = 0xFFFFFFFFLL;
    }
    *a2 = v26;
  }
  return 0LL;
}
