/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C0144788
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C0013134 (NtfsWriteBytes.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetBothCacheSizes @ 0x1C0021448 (NtfsSetBothCacheSizes.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0042090 (NtfsAddPreallocatedStructToRollbackList.c)
 *     WPP_SF_qLD @ 0x1C00424B4 (WPP_SF_qLD.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x1C012B94C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsAllocateAttribute @ 0x1C0144AB4 (NtfsAllocateAttribute.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        size_t Size,
        __int16 a7,
        struct _CC_FILE_SIZES *a8,
        char a9,
        char a10,
        void *a11)
{
  __int64 v14; // rdx
  bool v15; // r12
  __int16 v16; // di
  unsigned int v17; // r13d
  struct _CC_FILE_SIZES *v18; // rbx
  __int64 v19; // rdi
  DWORD LowPart; // edx
  char *v21; // rsi
  char v22; // r9
  _FILE_OBJECT *v23; // rdx
  __int64 result; // rax
  __int64 v25; // rcx
  unsigned int v26; // edi
  DWORD v27; // edx
  PSLIST_ENTRY v28; // rax
  _WORD *v29; // rax
  LARGE_INTEGER ValidDataLength; // rcx
  signed __int64 QuadPart; // r8
  signed __int64 v32; // r9
  PVOID v33; // rcx
  __int64 v34; // r15
  ULONG v35; // edi
  signed __int64 v36; // r8
  signed __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int16 Buffer; // [rsp+20h] [rbp-D8h]
  int v40; // [rsp+28h] [rbp-D0h]
  PVOID P; // [rsp+78h] [rbp-80h] BYREF
  PVOID v42; // [rsp+80h] [rbp-78h] BYREF
  __int64 v43; // [rsp+88h] [rbp-70h]
  __int64 v44; // [rsp+90h] [rbp-68h]
  _WORD *v45; // [rsp+98h] [rbp-60h]
  char *v46; // [rsp+A0h] [rbp-58h]
  __int128 v47; // [rsp+A8h] [rbp-50h] BYREF
  char v50; // [rsp+110h] [rbp+18h] BYREF
  bool v51; // [rsp+118h] [rbp+20h]

  v50 = 0;
  v47 = 0LL;
  v14 = *(_QWORD *)(a2 + 96);
  v44 = v14;
  P = 0LL;
  v45 = 0LL;
  v15 = (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v14 + 4712) + 140) & 0x80u) != 0 || *(_DWORD *)(a2 + 8) == 4;
  v51 = v15;
  a10 |= v15;
  v16 = *(_WORD *)(v14 + 776) & a7;
  if ( a4 )
    v47 = *a4;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL)
    || a3 != 32
    || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v17 = Size;
  }
  else
  {
    v17 = Size;
    WPP_SF_qLD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( a8 )
  {
    v18 = a8;
    v50 = 1;
  }
  else
  {
    v45 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v45);
    v28 = NtfsCreateScb(a1, a2, a3, (const void **)&v47, 0, 0LL, &v50);
    v18 = (struct _CC_FILE_SIZES *)v28;
    if ( (*(_DWORD *)(&v28[11].Next + 1) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)&v28[11].Next + 2, 0xFFFFFDD7);
    if ( !v50 )
    {
      v29 = v45;
      *v45 = 1830;
      *((_QWORD *)v29 + 3) = v18;
      *((_DWORD *)v29 + 1) |= 4u;
      *((_DWORD *)v29 + 15) |= 0x40u;
      *((_DWORD *)v29 + 14) |= 0x40u;
      *((_DWORD *)v29 + 1) |= 8u;
      v18[20].ValidDataLength.LowPart |= 0x2000000u;
    }
  }
  Buffer = v16;
  v19 = a1;
  NtfsAllocateAttribute(a1, Buffer, 1, a9, v17, a11);
  NtfsUpdateScbFromAttribute(a1, (__int64)v18, 0LL);
  if ( !v50 && v18[10].AllocationSize.LowPart != 128 && (*(_DWORD *)(v18[20].AllocationSize.QuadPart + 88) & 8) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v18[20].AllocationSize.QuadPart + 88), 8u);
  if ( (v18[7].ValidDataLength.LowPart & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)&v18[7].ValidDataLength, 1u);
  if ( v15 )
    NtfsCreateInternalAttributeStream(a1, (__int64)v18, 1, 0, (__int64)L"8:", 0LL);
  LowPart = v18[7].ValidDataLength.LowPart;
  if ( (LowPart & 0x20000) == 0 || v18[1].FileSize.QuadPart >= v17 )
    goto LABEL_16;
  ValidDataLength.QuadPart = v17;
  if ( v17 >= v18[18].ValidDataLength.QuadPart )
    ValidDataLength = v18[18].ValidDataLength;
  if ( ValidDataLength.QuadPart <= v18[1].ValidDataLength.QuadPart )
    goto LABEL_16;
  if ( (LowPart & 0x200) != 0 )
    LowPart = v18[7].ValidDataLength.LowPart;
  if ( (LowPart & 0x20000) != 0 )
  {
    QuadPart = v18[18].ValidDataLength.QuadPart;
    if ( QuadPart < ValidDataLength.QuadPart )
    {
LABEL_64:
      v18[18].ValidDataLength = ValidDataLength;
      goto LABEL_65;
    }
    if ( v18[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
    {
      if ( *(_QWORD *)(v18[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v32 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v32 < QuadPart )
          v18[18].ValidDataLength.QuadPart = v32;
        goto LABEL_65;
      }
      goto LABEL_64;
    }
  }
LABEL_65:
  v18[1].ValidDataLength = ValidDataLength;
LABEL_16:
  v18[1].FileSize.QuadPart = v17;
  v21 = Src;
  if ( !Src || !v17 )
  {
    v22 = a10;
    goto LABEL_19;
  }
  if ( v51 )
  {
    v33 = 0LL;
    v42 = 0LL;
    v34 = 0LL;
    v43 = 0LL;
    while ( v17 )
    {
      v35 = 4096;
      if ( v17 < 0x1000 )
        v35 = v17;
      if ( v33 )
      {
        CcUnpinData(v33);
        v42 = 0LL;
      }
      NtfsPinStream(a1, (__int64)v18, (LARGE_INTEGER)v34, v35, &v42, &P);
      if ( a8 )
        MmSetAddressRangeModified(P, v35);
      else
        memmove(P, v21, v35);
      NtfsWriteLog(a1, (__int64)v18, v42, 8, (__int64 *)P, v35, 0, 0LL, 0, v34, 0, 0, v35);
      v17 -= v35;
      v21 += v35;
      v46 = v21;
      LODWORD(v43) = v35 + v43;
      v33 = v42;
      v34 = v43;
    }
    if ( v33 )
      CcUnpinData(v33);
    v22 = a10;
    v19 = a1;
  }
  else
  {
    v25 = v44;
    v26 = -*(_DWORD *)(v44 + 356) & (v17 + *(_DWORD *)(v44 + 356) - 1);
    if ( v26 == v17 )
    {
      P = Src;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)528, v26, 0x4146744Eu);
      memmove(P, v21, v17);
      if ( v26 > v17 )
        memset((char *)P + v17, 0, v26 - v17);
      v25 = v44;
    }
    v40 = v26;
    v19 = a1;
    NtfsWriteBytes(a1, v25, (__int64)v18, 0LL, (char *)P, v40, 0);
    if ( P != v21 )
      ExFreePoolWithTag(P, 0);
    v22 = 1;
  }
  v27 = v18[7].ValidDataLength.LowPart;
  if ( (v27 & 0x200) != 0 )
    v27 = v18[7].ValidDataLength.LowPart;
  if ( (v27 & 0x20000) != 0 )
  {
    v36 = v18[18].ValidDataLength.QuadPart;
    v37 = v18[1].FileSize.QuadPart;
    if ( v36 < v37 )
    {
      if ( (v27 & 0x200) != 0 )
        v37 = v18[1].FileSize.QuadPart;
      v18[18].ValidDataLength.QuadPart = v37;
      goto LABEL_35;
    }
    if ( v18[1].ValidDataLength.QuadPart > v37 )
    {
      if ( !*(_QWORD *)(v18[11].FileSize.QuadPart + 16) || v37 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v38 = v18[1].FileSize.QuadPart;
        if ( (v27 & 0x200) != 0 && v36 != v37 )
          v38 = v18[1].FileSize.QuadPart;
        goto LABEL_94;
      }
      if ( (__int64)((v37 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v36 )
      {
        if ( (v27 & 0x200) != 0 )
          v37 = v18[1].FileSize.QuadPart;
        v38 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_94:
        v18[18].ValidDataLength.QuadPart = v38;
      }
    }
  }
LABEL_35:
  v18[1].ValidDataLength.QuadPart = v18[1].FileSize.QuadPart;
LABEL_19:
  NtfsWriteFileSizes(v19, (__int64)v18, 0LL, v22, a9, 0);
  v23 = (_FILE_OBJECT *)v18[11].AllocationSize.QuadPart;
  if ( v23 )
    NtfsSetBothCacheSizes(v19, v23, v18 + 1, (__int64)v18);
  result = v18[7].ValidDataLength.LowPart;
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = v18[19].AllocationSize.QuadPart;
    result = v18[1].FileSize.QuadPart;
    *(_QWORD *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
