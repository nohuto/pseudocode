/*
 * XREFs of NtfsAllocateRecord @ 0x1C011F760
 * Callers:
 *     GetIndexBuffer @ 0x1C00D7E44 (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x1C011F4F4 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     WPP_SF_qqDD @ 0x1C0044E54 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C00D4C20 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00D6324 (NtfsAddDeallocatedRecords.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00D6630 (NtfsInitializeRecordAllocation.c)
 *     NtfsExtendDataStream @ 0x1C00D8728 (NtfsExtendDataStream.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0110F4C (NtfsWriteCompensationLogRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsGetUndoNextLsn @ 0x1C01607C8 (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C01621F4 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C018331C (NtfsExtendBitmap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r13
  int v9; // edx
  int v10; // ecx
  ULONG v11; // eax
  __int64 v12; // r9
  __int64 v13; // r15
  ULONG v14; // eax
  ULONG v15; // r12d
  ULONG v16; // r12d
  ULONG v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // r10d
  __int64 v20; // r8
  __int64 v21; // r9
  ULONG v22; // ecx
  unsigned int v23; // ecx
  ULONG v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned int v27; // r9d
  char v28; // r8
  ULONG v29; // r11d
  ULONG v30; // r10d
  ULONG v31; // eax
  int v32; // edx
  __int64 i; // rdx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  ULONG v37; // eax
  unsigned __int64 v38; // rax
  PVOID PoolWithTag; // rax
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // r15d
  char v45; // r12
  ULONG ClearBits; // eax
  __int64 v47; // rax
  __int64 *v48; // r10
  __int64 v49; // rdx
  int v50; // r10d
  int v51; // eax
  __int64 *v52; // r10
  __int64 v53; // r8
  __int64 v54; // r9
  _QWORD *v56; // rcx
  _QWORD *v57; // rax
  __int64 v58; // rdx
  int Buffer; // [rsp+28h] [rbp-140h]
  PVOID *Buffera; // [rsp+28h] [rbp-140h]
  __int64 v61; // [rsp+30h] [rbp-138h]
  char v62; // [rsp+70h] [rbp-F8h]
  char v63; // [rsp+71h] [rbp-F7h]
  ULONG v64; // [rsp+74h] [rbp-F4h]
  ULONG Length; // [rsp+78h] [rbp-F0h]
  ULONG Lengtha; // [rsp+78h] [rbp-F0h]
  unsigned int v67; // [rsp+7Ch] [rbp-ECh] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-E8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-E0h] BYREF
  ULONG v70; // [rsp+98h] [rbp-D0h]
  int v71; // [rsp+9Ch] [rbp-CCh]
  int v72; // [rsp+A0h] [rbp-C8h]
  ULONG v73; // [rsp+A4h] [rbp-C4h]
  PVOID v74; // [rsp+A8h] [rbp-C0h] BYREF
  int v75; // [rsp+B0h] [rbp-B8h]
  PVOID v76; // [rsp+B8h] [rbp-B0h] BYREF
  unsigned int v77; // [rsp+C0h] [rbp-A8h]
  __int64 v78; // [rsp+C8h] [rbp-A0h]
  int v79; // [rsp+D0h] [rbp-98h]
  unsigned int v80; // [rsp+D4h] [rbp-94h]
  __int64 v81; // [rsp+D8h] [rbp-90h] BYREF
  __int64 UndoNextLsn; // [rsp+E0h] [rbp-88h] BYREF
  ULONG v83; // [rsp+E8h] [rbp-80h]
  __int64 v84; // [rsp+F0h] [rbp-78h]
  __int64 v85; // [rsp+F8h] [rbp-70h]
  __int64 v86; // [rsp+100h] [rbp-68h]
  LARGE_INTEGER FileOffset; // [rsp+108h] [rbp-60h] BYREF
  __int64 v88; // [rsp+110h] [rbp-58h]
  __int64 v89; // [rsp+118h] [rbp-50h]
  _RTL_BITMAP v90; // [rsp+120h] [rbp-48h] BYREF
  ULONG v91; // [rsp+178h] [rbp+10h] BYREF
  __int64 *v92; // [rsp+180h] [rbp+18h]
  ULONG HintIndex; // [rsp+188h] [rbp+20h] BYREF

  v92 = a3;
  Bcb = 0LL;
  BitMapHeader = 0LL;
  v76 = 0LL;
  LODWORD(v6) = 0;
  UndoNextLsn = 0LL;
  v81 = 0LL;
  v62 = 0;
  v63 = 0;
  v7 = *(_QWORD *)a2;
  v84 = v7;
  v88 = *(_QWORD *)(v7 + 176);
  v8 = v88;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v9 = *(_DWORD *)(a2 + 28);
  v72 = v9;
  v10 = *(_DWORD *)(a2 + 32);
  v71 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  Length = v11;
  v12 = 680LL;
  if ( *(_QWORD *)(v88 + 48) != v7 )
    v12 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a3 + 8) )
    {
      NtfsUninitializeRecordAllocation((__int64 *)a2);
      v10 = v71;
      v9 = v72;
    }
    v11 = Length;
  }
  if ( !*(_BYTE *)(v12 + v7) )
    NtfsInitializeRecordAllocation(a1, v7, a3, v9, v10, v11, a2);
  v13 = *(_QWORD *)(a2 + 8);
  v89 = v13;
  v14 = *(_DWORD *)(a2 + 16);
  v70 = v14 >> 3;
  v80 = v14 >> 3;
  v15 = *(_DWORD *)(a2 + 40);
  HintIndex = v15;
  v73 = v15;
  if ( v15 >= v14 )
  {
    v15 = 0;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 176) + 48LL) )
      v15 = 16;
    HintIndex = v15;
    v73 = v15;
  }
  if ( v13 )
    goto LABEL_11;
  LOBYTE(v91) = 0;
  v76 = (PVOID)(*v92 + *(unsigned __int16 *)(*v92 + 20));
  RtlInitializeBitMap(&BitMapHeader, (PULONG)v76, *(_DWORD *)(a2 + 16));
  v62 = NtfsAddDeallocatedRecords(v8, v7, 0, 0, (SIZE_T)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v15);
  v6 = ClearBits;
  v64 = ClearBits;
  if ( ClearBits == -1 )
  {
    v50 = v71;
  }
  else
  {
    v47 = *(_QWORD *)(v7 + 32) / (__int64)(unsigned int)v72;
    if ( v6 < v47 || (v50 = v71, v47 + (unsigned int)v71 <= *(unsigned int *)(a2 + 16)) )
    {
      LOBYTE(v91) = *((_BYTE *)v76 + ((unsigned __int64)(unsigned int)v6 >> 3));
LABEL_117:
      v48 = v92;
      goto LABEL_118;
    }
  }
  LODWORD(v78) = (v50 + 63) & 0xFFFFFFC0;
  v67 = (unsigned int)v78 >> 3;
  if ( (_DWORD)v6 == -1 )
  {
    LODWORD(v6) = *(_DWORD *)(a2 + 16);
    v64 = v6;
    LOBYTE(v91) = 0;
  }
  else
  {
    LOBYTE(v91) = *((_BYTE *)v76 + ((unsigned __int64)v6 >> 3));
  }
  NtfsSnapshotScb(a1, v7);
  NtfsChangeAttributeValue(a1, *(_QWORD *)(v7 + 168), v70, (char *)Source2, v67, 1, 1, 0, 1, v92);
  v51 = v78;
  *(_DWORD *)(a2 + 16) += v78;
  *(_DWORD *)(a2 + 20) += v51;
  v70 += v67;
  v80 = v70;
  v48 = v92;
  if ( *(_BYTE *)(*v92 + 8) )
  {
    NtfsUninitializeRecordAllocation((__int64 *)a2);
    NtfsInitializeRecordAllocation(a1, v7, v52, v72, v71, Length, a2);
    v13 = *(_QWORD *)(a2 + 8);
    v89 = v13;
    NtfsSnapshotScb(a1, v13);
    goto LABEL_117;
  }
LABEL_118:
  if ( !v13 )
  {
    if ( v7 == *(_QWORD *)(v8 + 48) && (unsigned int)v6 < 0x10 )
    {
      v86 = 0xCF00042427LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 271399, 0, Buffer);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00042427LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271399LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271399LL);
    }
    LOBYTE(v91) = BitMask[v6 & 7] | v91;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v7 + 168), (unsigned int)v6 >> 3, (char *)&v91, 1u, 0, 0, 0, 0, v48);
    goto LABEL_110;
  }
LABEL_11:
  Lengtha = 0;
  Bcb = 0LL;
  if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v13, 0LL);
  if ( !*(_QWORD *)(v13 + 264) )
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
  v16 = (HintIndex >> 3) & 0x1FFFF000;
  v67 = v16;
  v17 = HintIndex & 0x7FFF;
  HintIndex = v17;
  v73 = v17;
  v18 = v70;
  v19 = (v70 + 4095) & 0xFFFFF000;
  LODWORD(v78) = v19;
  v20 = 0LL;
  v79 = 0;
  v21 = 0xFFFFFFFFLL;
  while ( 1 )
  {
    v22 = v16;
    v91 = v16;
    if ( (unsigned int)v20 > v19 )
      break;
    if ( v16 >= (unsigned int)v18 )
    {
      v16 = 0;
      v67 = 0;
      v22 = 0;
      v91 = 0;
    }
    if ( !v22 && v7 == *(_QWORD *)(v8 + 48) )
    {
      v23 = *(_DWORD *)(v8 + 396);
      if ( v23 > 0x10 )
      {
        if ( v17 < v23 )
          v17 = *(_DWORD *)(v8 + 396);
        HintIndex = v17;
        v73 = v17;
      }
    }
    v24 = v18 - v16;
    v83 = v18 - v16;
    if ( (unsigned int)v18 - v16 > 0x1000 )
      v24 = 4096;
    Lengtha = v24;
    v83 = v24;
    if ( v62 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v20, 0xFFFFFFFFLL);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    FileOffset.QuadPart = v91;
    v25 = *(_QWORD *)(v13 + 24);
    if ( v91 > v25
      || (v21 = *(_QWORD *)(v13 + 176), v26 = *(_QWORD *)(v21 + 7824), v91 > v26)
      || v24 > v25 - v91
      || v24 > v26 - v91 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329396, v21, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000506B4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329396LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 168) + 8, *(_QWORD *)(v13 + 168), 329396LL);
    }
    if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
      FileOffset.QuadPart = v91 - *(_QWORD *)(v21 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 264), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, &Bcb, &v76) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329422LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v76, 8 * v24);
    v27 = 8 * v16;
    v75 = 0;
    v28 = 0;
    v29 = 8 * v16 + BitMapHeader.SizeOfBitMap - 1;
    v77 = v29;
    v30 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v91 = v30;
    if ( v7 == *(_QWORD *)(v8 + 48) && (*(_DWORD *)(v8 + 5256) & 1) != 0 )
    {
      v31 = *(_DWORD *)(v7 + 672);
      if ( v27 <= v31 && v31 <= v29 )
      {
        LODWORD(v74) = v31 - v27;
        memmove(*(void **)(v8 + 5712), BitMapHeader.Buffer, v30);
        BitMapHeader.Buffer = *(PULONG *)(v8 + 5712);
        v28 = 1;
        v32 = (int)v74;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)v74 >> 3)) = -1;
        v29 = v77;
        if ( *(_DWORD *)(v7 + 672) + 1 <= v77 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v32 + 1) >> 3)) = -1;
        v30 = v91;
        v27 = 8 * v16;
      }
    }
    for ( i = *(_QWORD *)(v7 + 544); ; i = *(_QWORD *)i )
    {
      v86 = i;
      if ( i == v7 + 544 )
        break;
      v36 = 0LL;
      while ( 1 )
      {
        v75 = v36;
        if ( (unsigned int)v36 >= *(_DWORD *)(i + 44) )
          break;
        v37 = *(_DWORD *)(i + 4 * v36 + 48);
        if ( v27 <= v37 && v37 <= v29 )
        {
          v38 = v37 - v27;
          LODWORD(v74) = v38;
          if ( !v28 )
          {
            if ( v7 == *(_QWORD *)(v8 + 48) )
            {
              PoolWithTag = *(PVOID *)(v8 + 5712);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v30, 0x4246744Eu);
              v30 = v91;
            }
            v85 = (__int64)PoolWithTag;
            memmove(PoolWithTag, BitMapHeader.Buffer, v30);
            BitMapHeader.Buffer = (PULONG)v85;
            v28 = 1;
            v38 = (unsigned int)v74;
            v27 = 8 * v16;
            v29 = v77;
          }
          *((_BYTE *)BitMapHeader.Buffer + (v38 >> 3)) |= BitMask[v38 & 7];
          LODWORD(v36) = v75;
          i = v86;
        }
        v36 = (unsigned int)(v36 + 1);
        v30 = v91;
      }
    }
    v62 = v28;
    LODWORD(v6) = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    v21 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( (_DWORD)v6 != -1 && (unsigned int)v6 < HintIndex )
        LODWORD(v6) = -1;
      v19 = v78;
      if ( v16 == (_DWORD)v78 - 4096 )
        break;
    }
    else
    {
      v19 = v78;
    }
    if ( (_DWORD)v6 != -1 )
      goto LABEL_47;
    v17 = 0;
    HintIndex = 0;
    v73 = 0;
    v20 = (unsigned int)(v79 + 4096);
    v79 += 4096;
    v16 += 4096;
    v67 = v16;
    v18 = v70;
  }
  if ( (_DWORD)v6 == -1 )
  {
    if ( v62 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, v20, 0xFFFFFFFFLL);
      v62 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_73;
  }
LABEL_47:
  v34 = *(_QWORD *)(v7 + 32) / (__int64)(unsigned int)v72;
  v18 = (unsigned int)v6 + 8 * v16;
  if ( v18 < v34 || v34 + (unsigned int)v71 <= *(unsigned int *)(a2 + 16) )
    goto LABEL_48;
LABEL_73:
  if ( v13 == *(_QWORD *)(v8 + 208) )
    UndoNextLsn = NtfsGetUndoNextLsn(a1, v18, v20, v21);
  v63 = 1;
  if ( (_DWORD)v6 == -1 )
  {
    v40 = NtfsExtendBitmap(a1, v13, a2, (unsigned int)&BitMapHeader, (__int64)&v67, (__int64)&Bcb);
    v76 = MmBadPointer;
    v16 = v67;
    LODWORD(v6) = -8 * v67 + v40;
  }
  else
  {
    v74 = 0LL;
    v90 = 0LL;
    HintIndex = 0;
    RtlInitializeBitMap(&v90, 0LL, 0);
    NtfsExtendBitmap(a1, v13, a2, (unsigned int)&v90, (__int64)&HintIndex, (__int64)&v74);
    if ( v74 )
    {
      CcUnpinData(v74);
      v74 = 0LL;
    }
  }
  v80 = *(_DWORD *)(a2 + 16) >> 3;
  if ( v13 == *(_QWORD *)(v8 + 208) )
  {
    NtfsWriteCompensationLogRecord((_SLIST_ENTRY *)a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), &UndoNextLsn);
    v63 = 0;
  }
LABEL_48:
  if ( !RtlAreBitsClear(&BitMapHeader, v6, 1u) )
  {
    v85 = 0xD000042550LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271696, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD000042550LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271696LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271696LL);
  }
  if ( v13 == *(_QWORD *)(v8 + 208) && !v16 && (unsigned int)v6 < 0x10 )
  {
    v78 = 0x22000042557LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271703, 0, Buffer);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x22000042557LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271703LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271703LL);
  }
  if ( v62 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 96) + 5712LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v62 = 0;
    BitMapHeader.Buffer = (PULONG)v76;
  }
  v81 = (unsigned int)v6 | 0x100000000LL;
  NtfsWriteLog(a1, v13, Bcb, 21, &v81, 8, 22, &v81, 8, v16, 0, 0, Lengtha);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v61) = 1;
    LODWORD(Buffera) = v6;
    WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Fu, v35, a1, &BitMapHeader, Buffera, v61);
  }
  RtlSetBits(&BitMapHeader, v6, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v6) = v6 + 8 * v16;
  v64 = v6;
LABEL_110:
  --*(_DWORD *)(a2 + 20);
  v44 = v6 + 1;
  if ( (signed __int64)((unsigned int)v72 * (unsigned __int64)(unsigned int)(v6 + 1)) > *(_QWORD *)(v7 + 32) )
  {
    if ( v7 == *(_QWORD *)(v8 + 48) )
      UndoNextLsn = NtfsGetUndoNextLsn(a1, v41, v42, v43);
    v45 = 1;
    NtfsExtendDataStream(a1, v7, a2, v6);
    v49 = *(_QWORD *)(v8 + 48);
    if ( v7 == v49 )
    {
      NtfsWriteCompensationLogRecord((_SLIST_ENTRY *)a1, *(_QWORD *)(v49 + 168), &UndoNextLsn);
      v45 = 0;
    }
  }
  else
  {
    v45 = v63;
  }
  if ( (int)v6 > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = v6;
  if ( v45 && *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) )
  {
    v56 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 80LL);
    if ( !*v56 )
    {
      v57 = (_QWORD *)(a1 + 144);
      v58 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v58 + 8) != a1 + 144 )
        __fastfail(3u);
      *v56 = v58;
      v56[1] = v57;
      *(_QWORD *)(v58 + 8) = v56;
      *v57 = v56;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 104LL) + 64LL));
    }
    LODWORD(v6) = v64;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
  if ( v62 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v53, v54);
  *(_DWORD *)(a2 + 40) = v44;
  return (unsigned int)v6;
}
