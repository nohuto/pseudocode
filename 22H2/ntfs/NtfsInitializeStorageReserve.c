/*
 * XREFs of NtfsInitializeStorageReserve @ 0x1C01A44B0
 * Callers:
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C0032F00 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0032F24 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00341A0 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01B0B70 (NtfsCalculateVcbStorageReserveFields.c)
 */

void __fastcall NtfsInitializeStorageReserve(__int64 a1, __int64 a2)
{
  char v4; // r13
  char v5; // di
  UCHAR *PoolWithTag; // r14
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // eax
  ULONG v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  __int64 v21; // rcx
  unsigned __int8 *v22; // r13
  unsigned __int8 *v23; // r9
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // cx
  char v28; // al
  __int64 v29; // rcx
  PVOID v30; // rcx
  size_t v31; // [rsp+38h] [rbp-120h]
  PVOID Bcb; // [rsp+58h] [rbp-100h] BYREF
  __int64 v33; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-F0h]
  int v35; // [rsp+6Ch] [rbp-ECh]
  void *Src; // [rsp+70h] [rbp-E8h]
  void *v37; // [rsp+78h] [rbp-E0h]
  UCHAR *v38; // [rsp+80h] [rbp-D8h]
  unsigned __int8 *v39; // [rsp+88h] [rbp-D0h]
  unsigned __int8 *v40; // [rsp+90h] [rbp-C8h]
  void *v41; // [rsp+98h] [rbp-C0h]
  unsigned __int8 *v42; // [rsp+A0h] [rbp-B8h]
  void *v43; // [rsp+A8h] [rbp-B0h]
  __int64 v44; // [rsp+B0h] [rbp-A8h]
  _QWORD v45[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned int v46; // [rsp+170h] [rbp+18h] BYREF
  unsigned int v47; // [rsp+178h] [rbp+20h]

  v46 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = 1;
  v33 = 0LL;
  PoolWithTag = 0LL;
  v38 = 0LL;
  v47 = 0;
  v44 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  v7 = v44;
  memset(v45, 0, 0x58uLL);
  NtfsAcquireExclusiveStorageReserveTable(v8, a2, 0);
  NtfsAcquireExclusiveFcb(a1, v44, 0LL, 0);
  NtfsAcquireExclusiveStorageReserveAllocation(v9, a2);
  if ( !NtfsLookupInFileRecord(
          a1,
          v7,
          (_DWORD *)(v7 + 8),
          0x80u,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v45) )
    goto LABEL_50;
  NtfsMapAttributeValue(a1, v44, &v33, &v46, &Bcb, v45);
  v4 = 1;
  v11 = v46;
  v10 = 7LL;
  if ( v46 <= 7
    || (v12 = *(unsigned __int16 *)(v33 + 4), (unsigned __int16)v12 < 7u)
    || v12 > v46
    || !*(_BYTE *)(v33 + 6) )
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v13 = RtlComputeCrc32(0, (PUCHAR)(v33 + 6), *(unsigned __int16 *)(v33 + 4) - 6);
    if ( *(_DWORD *)v33 != v13 )
      v5 = 0;
    if ( v5 )
    {
      if ( *(_BYTE *)(v33 + 6) != 1 )
        goto LABEL_50;
      v14 = *(unsigned __int8 *)(v33 + 7);
      if ( (unsigned __int8)v14 <= 0xFu
        && (v15 = *(unsigned __int16 *)(v33 + 8), (unsigned __int16)v15 >= 0x10u)
        && (v16 = *(unsigned __int16 *)(v33 + 4), (unsigned __int16)v15 <= (unsigned __int16)v16)
        && (v17 = *(unsigned __int16 *)(v33 + 10), (unsigned __int16)v17 >= 0xCu)
        && v17 == ((v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && ((int)v16 - (int)v15) / (int)v17 >= (int)v14
        && v15 == ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (v18 = *(unsigned __int16 *)(v33 + 12), v10 = 4LL, (unsigned __int16)v18 >= 4u)
        && (v10 = (v18 + 3) & 0xFFFFFFFFFFFFFFFCuLL, v18 == v10)
        && (v10 = *(unsigned __int16 *)(v33 + 12), (v11 - (unsigned int)v16) / (unsigned int)v18 >= v14)
        && v16 == ((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        v46 = (12 * v14 + 23) & 0xFFFFFFF8;
        v34 = v46;
        v47 = v46 + 4 * v14;
        v19 = v47;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v47, 0x7253744Eu);
        v38 = PoolWithTag;
        memset(PoolWithTag, 0, v19);
        *((_WORD *)PoolWithTag + 2) = v46;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = *(_BYTE *)(v33 + 7);
        *((_DWORD *)PoolWithTag + 2) = 786448;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v33 + 14);
        v20 = 0;
        v21 = v33;
        v22 = (unsigned __int8 *)(v33 + *(unsigned __int16 *)(v33 + 8));
        v40 = v22;
        Src = (void *)(v33 + *(unsigned __int16 *)(v33 + 4));
        v41 = Src;
        v23 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
        v39 = v23;
        v42 = v23;
        v37 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
        v43 = v37;
        v24 = 1;
        v35 = 1;
        while ( v24 <= *(unsigned __int8 *)(v21 + 7) )
        {
          v25 = *v22;
          if ( (unsigned __int8)v25 > 0xFu || v25 <= v20 )
          {
            v5 = 0;
            break;
          }
          v34 = *v23;
          v26 = *(_WORD *)(v21 + 10);
          if ( v26 >= *((_WORD *)PoolWithTag + 5) )
            v26 = *((_WORD *)PoolWithTag + 5);
          memmove(v23, v22, v26);
          v27 = *(_WORD *)(v33 + 12);
          if ( v27 >= *((_WORD *)PoolWithTag + 6) )
            v27 = *((_WORD *)PoolWithTag + 6);
          memmove(v37, Src, v27);
          v21 = v33;
          v22 += *(unsigned __int16 *)(v33 + 10);
          v40 = v22;
          Src = (char *)Src + *(unsigned __int16 *)(v33 + 12);
          v41 = Src;
          v23 = &v39[*((unsigned __int16 *)PoolWithTag + 5)];
          v39 = v23;
          v42 = v23;
          v37 = (char *)v37 + *((unsigned __int16 *)PoolWithTag + 6);
          v43 = v37;
          v35 = ++v24;
          v20 = v34;
        }
        *(_DWORD *)PoolWithTag = RtlComputeCrc32(0, PoolWithTag + 6, v46 - 6);
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( v45[2] )
  {
    v10 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_40;
    CcUnpinData(Bcb);
  }
  else
  {
    v45[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_40:
  v4 = 0;
  if ( v5 )
  {
    *(_DWORD *)(a2 + 9940) = v47;
    *(_QWORD *)(a2 + 9944) = PoolWithTag;
    PoolWithTag = 0LL;
    v38 = 0LL;
    NtfsCalculateVcbStorageReserveFields(a2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    *(_QWORD *)(a2 + 328) += *(_QWORD *)(a2 + 10328);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( *(_BYTE *)(v45[0] + 8LL) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v45);
        if ( v45[5] )
        {
          LODWORD(v31) = 0;
          v28 = NtfsLookupExternalAttribute(
                  a1,
                  v7,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v31,
                  (__int64)v45);
        }
        else
        {
          v28 = NtfsLookupInFileRecord(
                  a1,
                  v7,
                  0LL,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v45);
        }
      }
      while ( v28 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v45);
    }
  }
LABEL_50:
  NtfsReleaseStorageReserveAllocation(v10, a2);
  NtfsReleaseFcbEx(a1, v7, 0);
  NtfsReleaseStorageReserveTable(v29, a2);
  if ( !v4 )
    goto LABEL_56;
  if ( v45[2] )
  {
    v30 = Bcb;
    if ( !Bcb )
      goto LABEL_56;
    CcUnpinData(Bcb);
  }
  else
  {
    v45[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_56:
  NtfsCleanupAttributeContext((__int64)v30, v45);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
