/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4
 * Callers:
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000CC40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022098 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsQueryMftRecord @ 0x1C002A650 (NtfsQueryMftRecord.c)
 *     Feature_1183725882__private_IsEnabledDeviceUsage @ 0x1C0033D58 (Feature_1183725882__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C00525F4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsReduceFRNArray @ 0x1C024C07C (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C024C1D0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C024C564 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024FBFC (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r12
  _QWORD *v7; // rbx
  LARGE_INTEGER v8; // r13
  __int64 v9; // r15
  unsigned __int16 v10; // cx
  unsigned int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rbx
  __int64 v15; // r9
  signed __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  int v23; // edx
  int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r12
  __int64 v31; // rbx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r12
  __int64 v36; // rbx
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  unsigned int v40; // ecx
  unsigned int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
  char v44; // al
  int v45; // [rsp+68h] [rbp-1B8h]
  char v46; // [rsp+98h] [rbp-188h]
  char v47; // [rsp+99h] [rbp-187h]
  char v48; // [rsp+9Ah] [rbp-186h]
  char v49; // [rsp+9Ch] [rbp-184h]
  __int64 v50; // [rsp+A0h] [rbp-180h]
  unsigned int v51; // [rsp+A8h] [rbp-178h] BYREF
  unsigned int v52; // [rsp+ACh] [rbp-174h]
  unsigned int v53; // [rsp+B0h] [rbp-170h]
  int v54; // [rsp+B4h] [rbp-16Ch] BYREF
  int v55[2]; // [rsp+B8h] [rbp-168h] BYREF
  int v56; // [rsp+C4h] [rbp-15Ch] BYREF
  unsigned int v57; // [rsp+C8h] [rbp-158h]
  PVOID v58; // [rsp+D0h] [rbp-150h] BYREF
  PVOID v59; // [rsp+D8h] [rbp-148h] BYREF
  unsigned int v60; // [rsp+E0h] [rbp-140h]
  unsigned int v61; // [rsp+E4h] [rbp-13Ch]
  unsigned int v62; // [rsp+E8h] [rbp-138h] BYREF
  unsigned int v63; // [rsp+ECh] [rbp-134h]
  int v64[2]; // [rsp+F8h] [rbp-128h] BYREF
  _QWORD *v65; // [rsp+100h] [rbp-120h]
  unsigned int v66; // [rsp+108h] [rbp-118h]
  PVOID v67; // [rsp+110h] [rbp-110h] BYREF
  PVOID v68; // [rsp+118h] [rbp-108h] BYREF
  __int64 v69; // [rsp+120h] [rbp-100h]
  __int64 v70; // [rsp+128h] [rbp-F8h]
  unsigned __int64 v71; // [rsp+130h] [rbp-F0h]
  unsigned int *v72; // [rsp+138h] [rbp-E8h]
  __int64 v73; // [rsp+140h] [rbp-E0h]
  __int64 v74[12]; // [rsp+148h] [rbp-D8h] BYREF
  int IsEnabledDeviceUsage; // [rsp+1A8h] [rbp-78h]
  __int64 v77; // [rsp+1B0h] [rbp-70h]
  LARGE_INTEGER v78; // [rsp+1B8h] [rbp-68h]
  unsigned __int64 v80; // [rsp+1C8h] [rbp-58h]
  __int64 v81; // [rsp+1D0h] [rbp-50h]
  __int64 v82; // [rsp+1D8h] [rbp-48h]
  char v83; // [rsp+230h] [rbp+10h] BYREF
  __int16 v84; // [rsp+240h] [rbp+20h] BYREF

  v73 = *(_QWORD *)(a2 + 96);
  v77 = v73;
  v6 = (unsigned int *)(v73 + 32);
  v72 = (unsigned int *)(v73 + 32);
  v57 = *(_DWORD *)(v73 + 32);
  v66 = v57;
  v7 = (_QWORD *)(v73 + 36);
  v65 = (_QWORD *)(v73 + 36);
  v8 = *(LARGE_INTEGER *)(a1 + 96);
  v78 = v8;
  *(_QWORD *)v55 = 0LL;
  v49 = 0;
  v59 = 0LL;
  v68 = 0LL;
  v84 = 0;
  v56 = 0;
  *(_QWORD *)v64 = 0LL;
  v47 = 0;
  v48 = 0;
  v9 = 0LL;
  v50 = 0LL;
  v46 = 0;
  v54 = 0;
  v58 = 0LL;
  v67 = 0LL;
  memset(v74, 0, 0x58uLL);
  v10 = *(_WORD *)(v73 + 2) | 0x10;
  *(_WORD *)(v73 + 2) = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v57, *v7, v7[v57 - 1], v10, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035352LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035352LL);
  }
  v51 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v51 )
      break;
    v53 = v11 - 1;
    v12 = v7[v11 - 1];
    *(_QWORD *)v55 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8.QuadPart + 176)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20726;
      v25 = v7;
      goto LABEL_101;
    }
    v80 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8.QuadPart + 492);
    v14 = v80;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 168LL), 0LL, 0);
    v49 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 32LL);
    v17 = v14 == v16;
    if ( v14 >= v16 )
      goto LABEL_95;
    if ( LOWORD(v55[1]) )
    {
      v17 = v14 == v16;
LABEL_95:
      if ( v17 && LOWORD(v55[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v9 = v50;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20767;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_99;
    }
    NtfsQueryMftRecord(a1, v8.LowPart, (int)v55, v15, &v84, v64, &v56);
    if ( (v56 & 1) == 0 )
    {
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_99;
    }
    if ( (v56 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20804;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035465LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035465LL);
    }
    if ( v84 != HIWORD(v55[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20822;
LABEL_16:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_17;
    }
    v18 = NtfsCreateFcb(a1, v8.QuadPart, 0LL, *(__int64 *)v64, 34, &v54);
    v19 = v18;
    v50 = v18;
    v47 = 1;
    v20 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 168LL);
    if ( v18 == v20 || v18 == *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 56) + 168LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20861;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v20, 0);
      v49 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v19, 0LL, 4);
      v46 = 1;
      ExAcquirePushLockSharedEx(v8.QuadPart + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
      ExReleasePushLockEx(v8.QuadPart + 656, 0LL);
      v47 = 0;
      v21 = 0;
      v60 = 0;
      v9 = v50;
      while ( v21 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v50 )
        {
          v48 = 1;
          goto LABEL_26;
        }
        v60 = ++v21;
      }
      v48 = 0;
LABEL_26:
      if ( a1 )
      {
        v22 = 0;
        v61 = 0;
        while ( v22 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v50 )
            *(_QWORD *)(a1 + 8LL * v22 + 40) = 0LL;
          v61 = ++v22;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v50 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v8, v64, 0LL, v45, 2, &v58, &v67);
      if ( (v54 & 2) != 0 )
        goto LABEL_87;
      v23 = *(_DWORD *)(v50 + 4);
      if ( (v23 & 1) != 0
        || (*((_BYTE *)v67 + 22) & 1) == 0
        || *((_QWORD *)v67 + 4)
        || HIWORD(v64[1]) != *((_WORD *)v67 + 8) )
      {
        goto LABEL_87;
      }
      *(_DWORD *)(v50 + 4) = v23 | 0x400000;
      NtfsPinMftRecord(a1, v8.QuadPart, v55, 0, &v59, &v68, 0LL);
      if ( (*((_BYTE *)v68 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20981;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_17:
        v9 = v50;
LABEL_99:
        --*v6;
        goto LABEL_103;
      }
      if ( *((_WORD *)v68 + 8) != HIWORD(v55[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21003;
        goto LABEL_16;
      }
      v24 = *(_DWORD *)(v50 + 4);
      if ( (v24 & 0x20100) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21029;
        v25 = v65;
LABEL_101:
        *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        goto LABEL_102;
      }
      if ( (v24 & 4) == 0 )
      {
        memset(v74, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(a1, v50, v64, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v74) )
        {
          v27 = v74[0];
          v62 = 0;
          v71 = 0LL;
          v74[6] = v74[0];
          NtfsMapAttributeValue(a1, v50, (PVOID *)&v74[7], &v62, (PVOID *)&v74[5], v74);
          v74[4] = v74[7];
          v74[8] = v74[7] + v62;
          if ( *(_BYTE *)(v27 + 8) )
          {
            v74[9] = v74[5];
            v74[5] = v74[2];
            v74[2] = 0LL;
          }
          else if ( v74[2] )
          {
            CcUnpinData((PVOID)v74[2]);
            v74[2] = 0LL;
          }
          IsEnabledDeviceUsage = Feature_1183725882__private_IsEnabledDeviceUsage();
          v28 = v74[8];
          if ( IsEnabledDeviceUsage )
          {
            v29 = v74[7];
            if ( v74[7] >= (unsigned __int64)v74[8] )
              goto LABEL_145;
            v30 = v74[8];
            v81 = v74[8];
            v31 = v74[7];
            v69 = v74[7];
            v32 = v74[7];
            while ( v32 < v30 )
            {
              if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
              {
                if ( (unsigned int)(v30 - v31) < 0x1A )
                  goto LABEL_145;
                v33 = *(unsigned __int16 *)(v31 + 4);
                if ( v33 != ((v33 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                  || (unsigned __int16)v33 < 0x1Au
                  || *(_BYTE *)(v31 + 7) != 26 )
                {
                  goto LABEL_145;
                }
                v34 = (2LL * *(unsigned __int8 *)(v31 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL;
              }
              else
              {
                if ( *(_WORD *)(v31 + 4) < 0x1Au || *(_BYTE *)(v31 + 7) != 26 )
                  goto LABEL_145;
                v33 = *(unsigned __int16 *)(v31 + 4);
                v34 = 2LL * *(unsigned __int8 *)(v31 + 6) + 26;
              }
              if ( v34 > v33 )
                goto LABEL_145;
              v31 += v33;
              v69 = v31;
              v32 = v31;
              v28 = v74[8];
              v29 = v74[7];
            }
            if ( v32 != v30 )
            {
LABEL_145:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035779LL);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035779LL);
            }
          }
          else
          {
            v35 = v74[8];
            v82 = v74[8];
            v29 = v74[7];
            v36 = v74[7];
            v70 = v74[7];
            v37 = v74[7];
            while ( v37 < v35 )
            {
              if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
              {
                if ( (unsigned int)(v35 - v36) < 0x1A )
                  goto LABEL_148;
                v38 = *(unsigned __int16 *)(v36 + 4);
                if ( v38 != ((v38 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                  || (unsigned __int16)v38 < 0x1Au
                  || *(_BYTE *)(v36 + 7) != 26 )
                {
                  goto LABEL_148;
                }
                v39 = (2LL * *(unsigned __int8 *)(v36 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL;
              }
              else
              {
                if ( *(_WORD *)(v36 + 4) < 0x1Au || *(_BYTE *)(v36 + 7) != 26 )
                  goto LABEL_148;
                v38 = *(unsigned __int16 *)(v36 + 4);
                v39 = 2LL * *(unsigned __int8 *)(v36 + 6) + 26;
              }
              if ( v39 > v38 )
                goto LABEL_148;
              v36 += v38;
              v70 = v36;
              v37 = v36;
              v28 = v74[8];
              v29 = v74[7];
            }
            if ( v37 != v35 )
            {
LABEL_148:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035786LL);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035786LL);
            }
          }
          v71 = v29;
          do
          {
            if ( *(_QWORD *)v55 == *(_QWORD *)(v29 + 16) )
            {
              *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x40040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035810LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035810LL);
            }
            v26 = *(unsigned __int16 *)(v29 + 4);
            if ( !(_WORD)v26 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035815LL);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035815LL);
            }
            v29 += v26;
            v71 = v29;
          }
          while ( v29 < v28 );
          v6 = v72;
        }
        NtfsCleanupAttributeContext(v26, v74);
LABEL_87:
        if ( v58 )
        {
          CcUnpinData(v58);
          v58 = 0LL;
        }
        if ( v59 )
        {
          CcUnpinData(v59);
          v59 = 0LL;
        }
        NtfsRepairDeleteChildFRS(a1, v55, a3);
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_99;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C00967B0 + 3);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21048;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    }
    v25 = v65;
LABEL_102:
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v25, v53, &v51);
    v9 = v50;
LABEL_103:
    if ( v9 )
    {
      if ( v47 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v47 = 0;
        v9 = v50;
      }
      if ( v46 )
      {
        if ( v48 )
        {
          v40 = 0;
          v63 = 0;
          while ( v40 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v40 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v63 = ++v40;
          }
          v41 = 0;
          v52 = 0;
          while ( v41 < 2 )
          {
            v42 = *(_QWORD *)(a1 + 8LL * v41 + 40);
            if ( !v42 || v42 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v41 + 40) = v9;
              break;
            }
            v52 = ++v41;
          }
          v48 = 0;
        }
        v43 = *(_DWORD *)(v9 + 8);
        if ( (!v43 || v43 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v46 = 0;
        }
      }
      if ( v46 && (v54 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        v83 = 0;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v83);
        v44 = v46;
        if ( v83 )
          v44 = 0;
        v46 = v44;
      }
      if ( v46 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v46 = 0;
      }
    }
    if ( v58 )
    {
      CcUnpinData(v58);
      v58 = 0LL;
    }
    if ( v59 )
    {
      CcUnpinData(v59);
      v59 = 0LL;
    }
    if ( v49 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 168LL), 0);
      v49 = 0;
    }
    v7 = v65;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v73, v7, v57);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v6 = v57;
  }
}
