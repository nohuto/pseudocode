/*
 * XREFs of PciBuildRequirementsList @ 0x1C00483A0
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C0048D30 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C0067240 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C000167C (NullResourceRequirement.c)
 *     PciSubtractiveDecodeBridge @ 0x1C00052A8 (PciSubtractiveDecodeBridge.c)
 *     WPP_RECORDER_SF_q @ 0x1C00052D8 (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfW @ 0x1C000D2B0 (RtlStringCbPrintfW.c)
 *     PciResizableBarGetInfoPtr @ 0x1C000D338 (PciResizableBarGetInfoPtr.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0047740 (PciIsDeviceFeatureEnabled.c)
 *     PciGetRegistryValue @ 0x1C0047A00 (PciGetRegistryValue.c)
 *     PciPopulateBarRequirements @ 0x1C0048B50 (PciPopulateBarRequirements.c)
 *     PciGetMessageCount @ 0x1C00490F0 (PciGetMessageCount.c)
 *     PciPopulateMsiRequirements @ 0x1C004AC58 (PciPopulateMsiRequirements.c)
 *     PciIsSriovDriverAvailable @ 0x1C00693CC (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  int RegistryValue; // edi
  unsigned int v7; // r13d
  int MessageCount; // eax
  char v9; // r15
  bool v10; // r10
  _BYTE *v11; // r8
  _WORD *v12; // rcx
  unsigned int v13; // r9d
  int v14; // edx
  int v15; // edi
  _WORD *InfoPtr; // rax
  unsigned int *v17; // rbx
  __int64 v18; // r14
  unsigned __int8 v19; // al
  ULONG v20; // edx
  unsigned int v21; // r15d
  unsigned int v22; // r12d
  unsigned int v23; // ebx
  unsigned int v24; // edx
  unsigned int v25; // edi
  unsigned int *PoolWithTag; // rax
  unsigned int *v27; // r14
  unsigned __int8 v28; // dl
  PVOID v29; // rdi
  _DWORD *v30; // rax
  ULONG v31; // ecx
  _WORD *v32; // r8
  unsigned __int8 v33; // r13
  _DWORD *v34; // rbx
  unsigned int v35; // r14d
  unsigned int v36; // r15d
  unsigned __int64 v37; // r12
  _WORD *v38; // rdi
  char v39; // cl
  unsigned int v40; // eax
  unsigned int v41; // r13d
  char v42; // di
  int v43; // ecx
  int v44; // ecx
  char v45; // dl
  __int16 v46; // dx
  unsigned int v47; // r8d
  PVOID v48; // rax
  unsigned __int8 v50; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v51; // [rsp+31h] [rbp-CFh]
  bool v52; // [rsp+32h] [rbp-CEh]
  char v53; // [rsp+33h] [rbp-CDh]
  unsigned int v54; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v55; // [rsp+38h] [rbp-C8h] BYREF
  ULONG Size[3]; // [rsp+3Ch] [rbp-C4h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v58; // [rsp+50h] [rbp-B0h]
  unsigned int *v59; // [rsp+58h] [rbp-A8h]
  _QWORD *v60; // [rsp+60h] [rbp-A0h]
  _BYTE v61[288]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t pszDest[16]; // [rsp+190h] [rbp+90h] BYREF

  v60 = a2;
  memset(v61, 0, sizeof(v61));
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 144);
  v5 = *(_DWORD *)(a1 + 32);
  v55 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  RegistryValue = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v4 + 280), 1u, 0x2001Fu, (PHANDLE)&Size[1]);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v5 & 0x1F, (unsigned __int8)v5 >> 5);
    if ( RegistryValue >= 0 )
    {
      Src = 0LL;
      Size[0] = 0;
      RegistryValue = PciGetRegistryValue(
                        (PCWSTR)pszDest,
                        (const WCHAR *)L"BiosConfig",
                        *(void **)&Size[1],
                        3,
                        &Src,
                        Size);
      if ( RegistryValue >= 0 )
      {
        memmove(v61, Src, Size[0]);
        ExFreePoolWithTag(Src, 0x42696350u);
      }
    }
  }
  if ( *(_QWORD *)&Size[1] )
    ZwClose(*(HANDLE *)&Size[1]);
  if ( RegistryValue < 0 )
    return (unsigned int)RegistryValue;
  v7 = 0;
  Src = &v61[24];
  v54 = 0;
  if ( *(_DWORD *)(a1 + 1040) )
  {
    MessageCount = PciGetMessageCount(a1, &v54);
    v7 = v54;
    if ( MessageCount < 0 )
      v7 = 0;
    v54 = v7;
  }
  v9 = 1;
  v53 = 1;
  if ( !*(_BYTE *)(a1 + 48) && (PciSystemWideHackFlags & 0x8000) == 0 && (unsigned int)PciIsSriovDriverAvailable(a1) )
  {
    v9 = 0;
    v53 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 200) + 388LL) = 1;
  }
  v10 = (*(_QWORD *)(a1 + 1400) & 0x2000000000LL) != 0
     || (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"IoNotRequired") == 2;
  v52 = v10;
  v11 = &v61[24];
  v12 = (_WORD *)(a1 + 492);
  v13 = 0;
  while ( 1 )
  {
    v14 = *((unsigned __int8 *)v12 - 3);
    if ( (_BYTE)v14 && (*v12 & 0x1000) == 0 && (!v10 || (_BYTE)v14 != 1) && (_BYTE)v14 != *v11 && *v11 )
      break;
    ++v13;
    v11 += 20;
    v12 += 16;
    if ( v13 >= 0xD )
    {
      if ( (*(_QWORD *)(a1 + 1400) & 0x8000000000LL) == 0 )
        goto LABEL_33;
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v14) = 3;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v14,
        2,
        10,
        (__int64)&WPP_76bda12172653e89e7a2cd13b706ddca_Traceguids,
        a1);
    }
    v7 = v54;
  }
  Src = (void *)(a1 + 224);
LABEL_33:
  v15 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    v17 = (unsigned int *)(InfoPtr + 2);
    v18 = 6LL;
    do
    {
      v15 += RtlNumberOfSetBitsUlongPtr(*v17++);
      --v18;
    }
    while ( v18 );
  }
  v19 = 1;
  if ( *(_DWORD *)(a1 + 1040) == 3 )
  {
    v19 = 1;
    if ( v7 > 1 )
      v19 = 2;
  }
  v20 = (unsigned __int8)(2 * v19);
  if ( v9 )
    v20 = v19;
  Size[1] = v20;
  v50 = v20;
  if ( !v9 && (*(_QWORD *)(a1 + 1424) & 0x200000000000LL) != 0 )
    v50 = (unsigned __int8)v20 >> 1;
  v21 = *(_DWORD *)(a1 + 32);
  v22 = *(_DWORD *)(a1 + 28);
  v23 = (unsigned __int8)v20;
  v24 = (v15 + v7 + 5) * (unsigned __int8)v20;
  if ( !v24 )
    return (unsigned int)-1073741670;
  if ( !v23 )
    return (unsigned int)-1073741670;
  if ( v24 < v23 )
    return (unsigned int)-1073741670;
  v25 = 32 * (v24 - v23) + 8 * (v23 - 1 + 4 * (v23 - 1) + 9);
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, v25, 0x42696350u);
  if ( (v59 = PoolWithTag) == 0LL )
    return (unsigned int)-1073741670;
  v27 = PoolWithTag;
  memset(PoolWithTag, 0, v25);
  v28 = 0;
  *v27 = v25;
  v29 = 0LL;
  v27[1] = 5;
  v30 = v27 + 8;
  v31 = 0;
  Size[0] = 0;
  v27[7] = v23;
  v27[2] = v22;
  v27[3] = v21;
  v58 = v27 + 8;
  v51 = 0;
  if ( !v50 )
    goto LABEL_93;
  v32 = (_WORD *)(a1 + 492);
  do
  {
    v33 = Size[1];
    v34 = v30 + 2;
    v35 = 0;
    *v30 = 65537;
    v36 = 0;
    v37 = a1 + 488;
    v38 = v32;
    do
    {
      v39 = *((_BYTE *)v38 - 3);
      if ( v39 && (*v38 & 0x1000) == 0 )
      {
        if ( v52 && v39 == 1 )
        {
          NullResourceRequirement(v34);
          v34 += 8;
          ++v35;
        }
        else if ( *(_BYTE *)(a1 + 48) || !v53 && v28 < (unsigned __int8)(v33 >> 1) || v37 < a1 + 712 )
        {
          v40 = PciPopulateBarRequirements(a1, v36, Src, v34);
          v28 = v51;
          v34 += 8 * v40;
          v35 += v40;
        }
      }
      ++v36;
      v37 += 32LL;
      v38 += 16;
    }
    while ( v36 < 0xD );
    v41 = v54;
    v42 = 0;
    if ( !v54 )
      goto LABEL_78;
    v43 = *(_DWORD *)(a1 + 1040);
    v42 = 1;
    if ( v43 == 3 && (v28 & 1) == 0 && v54 > 1 )
    {
      PciPopulateMsiRequirements(a1, v54, v34, &v55);
      v34 += 8 * v55;
      v35 += v55;
      goto LABEL_82;
    }
    v44 = v43 - 2;
    if ( v44 )
    {
      if ( v44 != 1 )
      {
        v42 = 0;
        goto LABEL_78;
      }
      PciPopulateMsiRequirements(a1, 1LL, v34, &v55);
      if ( *(_BYTE *)(a1 + 1009) != 2 )
        *(_BYTE *)v34 &= ~1u;
    }
    else
    {
      if ( v54 > 1 )
      {
        PciPopulateMsiRequirements(a1, v54, v34, &v55);
        v34 += 8;
        ++v35;
      }
      PciPopulateMsiRequirements(a1, 1LL, v34, &v55);
      if ( v41 > 1 )
        *(_BYTE *)v34 = 8;
    }
    v34 += 8;
    ++v35;
LABEL_78:
    if ( *(_BYTE *)(a1 + 1009) == 2 )
    {
      *(_OWORD *)v34 = *(_OWORD *)(a1 + 1008);
      *((_OWORD *)v34 + 1) = *(_OWORD *)(a1 + 1024);
      if ( v42 )
        *(_BYTE *)v34 = 8;
      v34 += 8;
      ++v35;
    }
LABEL_82:
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u || PciSubtractiveDecodeBridge(a1) )
    {
      v29 = 0LL;
    }
    else
    {
      v29 = 0LL;
      if ( (v45 & 8) != 0 )
      {
        *((_BYTE *)v34 + 1) = -127;
        v34[11] = 1;
        v34[2] = 3;
        v34[3] = 3;
        *((_BYTE *)v34 + 33) = 3;
        *((_WORD *)v34 + 18) = 0;
        *((_QWORD *)v34 + 6) = 655360LL;
        *((_QWORD *)v34 + 7) = 786431LL;
        v34[10] = 0x20000;
        *((_WORD *)v34 + 34) = 32;
        *((_BYTE *)v34 + 65) = 1;
        v46 = v45 & 0x10;
        if ( !v46 )
          *((_WORD *)v34 + 34) = 36;
        *((_QWORD *)v34 + 10) = 944LL;
        *((_QWORD *)v34 + 11) = 955LL;
        v34[18] = 12;
        v34[19] = 1;
        *((_WORD *)v34 + 50) = 32;
        *((_BYTE *)v34 + 97) = 1;
        if ( !v46 )
          *((_WORD *)v34 + 50) = 36;
        v35 += 4;
        *((_QWORD *)v34 + 14) = 960LL;
        *((_QWORD *)v34 + 15) = 991LL;
        v34[26] = 32;
        v34[27] = 1;
        v34 += 32;
      }
    }
    v32 = (_WORD *)(a1 + 492);
    v31 = v35 + Size[0];
    v28 = v51 + 1;
    Size[0] += v35;
    v58[1] = v35;
    v30 = v34;
    v58 = v34;
    v51 = v28;
  }
  while ( v28 < v50 );
  v27 = v59;
LABEL_93:
  v27[7] = v50;
  v47 = 32 * v31 + 40 * v50;
  *v27 = v47;
  if ( v31 )
  {
    v48 = ExAllocatePoolWithTag(PagedPool, v47, 0x42696350u);
    v29 = v48;
    if ( !v48 )
    {
      RegistryValue = -1073741670;
      ExFreePoolWithTag(v27, 0x42696350u);
      return (unsigned int)RegistryValue;
    }
    memmove(v48, v27, *v27);
  }
  ExFreePoolWithTag(v27, 0x42696350u);
  *v60 = v29;
  return 0LL;
}
