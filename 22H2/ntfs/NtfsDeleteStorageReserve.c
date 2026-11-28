/*
 * XREFs of NtfsDeleteStorageReserve @ 0x1C025098C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C0032F00 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0032F24 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00341A0 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsIterateMft @ 0x1C00CCA08 (NtfsIterateMft.c)
 *     NtfsEffectiveMode @ 0x1C0130D00 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C0155D70 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01B0B70 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C02508F0 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

__int64 __fastcall NtfsDeleteStorageReserve(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  __int64 i; // rcx
  __int64 v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int128 *v12; // rdx
  unsigned int v13; // esi
  __int64 v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // r14
  __int64 v17; // rcx
  int v18; // ebx
  int v19; // r9d
  __int64 v20; // rax
  char v21; // r8
  unsigned int v22; // ebx
  __int16 v23; // dx
  int v24; // eax
  int v25; // esi
  __int64 v26; // rdi
  __int64 v27; // rdx
  unsigned int v28; // edi
  unsigned int v29; // ebx
  char *PoolWithTag; // r13
  char *v31; // r8
  char *v32; // r9
  signed int v33; // edx
  __int64 v34; // rcx
  int v35; // eax
  unsigned int v36; // ebx
  PSLIST_ENTRY v37; // rax
  __int64 Next_high; // rcx
  __int64 v39; // rdi
  __int64 v40; // r9
  char v41; // [rsp+40h] [rbp-B8h]
  char v42; // [rsp+41h] [rbp-B7h]
  char v43; // [rsp+42h] [rbp-B6h]
  char v44; // [rsp+43h] [rbp-B5h]
  unsigned int v45; // [rsp+44h] [rbp-B4h]
  __int64 v46; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-A0h]
  int v48; // [rsp+5Ch] [rbp-9Ch]
  __int64 v49; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v50; // [rsp+68h] [rbp-90h]
  int v51; // [rsp+6Ch] [rbp-8Ch]
  __int128 *v52; // [rsp+70h] [rbp-88h]
  __int64 v53; // [rsp+78h] [rbp-80h] BYREF
  int v54; // [rsp+80h] [rbp-78h]
  char *v55; // [rsp+88h] [rbp-70h]
  char *v56; // [rsp+90h] [rbp-68h]
  __int128 v57; // [rsp+98h] [rbp-60h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-50h] BYREF
  __int128 v59; // [rsp+B0h] [rbp-48h] BYREF
  int v60; // [rsp+C0h] [rbp-38h]

  v46 = 0LL;
  v53 = 0LL;
  v49 = 0LL;
  v59 = 0LL;
  v60 = 0;
  v43 = 0;
  v41 = 0;
  v42 = 0;
  v44 = 0;
  v45 = 0;
  v4 = a2[23];
  v57 = 0LL;
  v47 = 0;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v46, &v58, (__int64)&v53, (__int64)&v49, 1);
  if ( (unsigned int)(v5 - 2) <= 2 || v5 == 6 )
  {
    if ( NtfsEffectiveMode((__int64)a2) )
    {
      if ( !v49 || (i = 512LL, (*(_WORD *)(v49 + 104) & 0x200) == 0) )
      {
        v10 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4523359LL);
        LOBYTE(v9) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v9, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4523360LL);
        return v10;
      }
    }
    v11 = *(_DWORD *)(v4 + 16);
    v12 = (__int128 *)a2[3];
    v52 = v12;
    if ( v11 - 1 > 2 )
    {
      if ( !v11 )
      {
        *(_QWORD *)&v59 = 1LL;
        *((_QWORD *)&v59 + 1) = 16LL;
        v11 = 16;
        v12 = &v59;
        v52 = &v59;
      }
      if ( *(_DWORD *)v12 )
      {
        if ( *(_DWORD *)v12 == 1 )
        {
          if ( v11 >= 0x10 )
          {
            i = *((unsigned int *)v12 + 2);
            if ( i == ((i + 3) & 0xFFFFFFFFFFFFFFFCuLL)
              && (unsigned int)i >= 0x10
              && (unsigned int)i <= v11
              && (v15 = *((_DWORD *)v12 + 3), v15 <= (v11 - (unsigned int)i) >> 2)
              && v15 <= 0xF )
            {
              if ( v15 )
              {
                LOWORD(v18) = 0;
                LODWORD(v49) = 0;
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v51 = i;
                  if ( (unsigned int)i >= v15 )
                    break;
                  v19 = *((_DWORD *)v12 + (unsigned int)i + 4);
                  v48 = v19;
                  if ( !v19 || v19 > 15 )
                  {
                    v13 = -1073740627;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_86;
                    v14 = 4523455LL;
                    goto LABEL_85;
                  }
                  v18 = (unsigned __int16)v18 | (1 << v19);
                  LODWORD(v49) = v18;
                }
              }
              else
              {
                LODWORD(v49) = 65534;
              }
              v16 = v46;
              ExAcquireResourceExclusiveLite((PERESOURCE)(v46 + 10456), 1u);
              v43 = 1;
              NtfsAcquireExclusiveStorageReserveTable(v17, v16, 1u);
              v41 = 1;
              if ( (*(_DWORD *)(v16 + 4) & 1) != 0 )
              {
                a2[7] = 0LL;
                v20 = *(_QWORD *)(v16 + 9944);
                v21 = 1;
                if ( v20 )
                {
                  v22 = *(unsigned __int8 *)(v20 + 7);
                  v47 = v22;
                  v50 = v22;
                  i = 1LL;
                  v48 = 1;
                  v23 = v49;
                  while ( (int)i <= 15 )
                  {
                    if ( *(_QWORD *)(v16 + 8LL * (int)i + 9944) )
                    {
                      v24 = (unsigned __int16)v49;
                      if ( _bittest(&v24, i) )
                      {
                        v47 = --v22;
                        v50 = v22;
                        v21 = 0;
                      }
                    }
                    i = (unsigned int)(i + 1);
                    v48 = i;
                  }
                }
                else
                {
                  v23 = v49;
                }
                if ( v21 )
                  goto LABEL_87;
                *(_OWORD *)(v16 + 10560) = 0LL;
                *(_WORD *)(v16 + 10564) = v23;
                *(_QWORD *)(v16 + 10568) = 16LL;
                *(_DWORD *)(v16 + 9936) |= 1u;
                v44 = 1;
                NtfsReleaseStorageReserveTable(i, v16);
                v41 = 0;
                *(_QWORD *)&v57 = v52;
                DWORD2(v57) = v11;
                v25 = NtfsIterateMft(
                        a1,
                        v16,
                        (_DWORD *)(v16 + 10568),
                        0LL,
                        (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsDeleteStorageReserveWorker,
                        (__int64)&v57);
                v26 = 0LL;
                if ( v25 == -1073741807 )
                  v25 = 0;
                v45 = v25;
                if ( v25 < 0 )
                  goto LABEL_87;
                NtfsAcquireExclusiveStorageReserveTable(i, v16, 1u);
                v41 = 1;
                v53 = *(_QWORD *)(v16 + 9944);
                v27 = *(unsigned int *)(v16 + 10560);
                if ( (int)v27 >= 0 )
                {
                  if ( v47 )
                  {
                    v54 = 16;
                    v28 = (12 * v47 + 23) & 0xFFFFFFF8;
                    LODWORD(v52) = v28;
                    v50 = v28 + 4 * v47;
                    v29 = v50;
                    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v50, 0x7253744Eu);
                    memset(PoolWithTag, 0, v29);
                    *((_WORD *)PoolWithTag + 2) = v28;
                    PoolWithTag[6] = 1;
                    PoolWithTag[7] = v47;
                    *((_DWORD *)PoolWithTag + 2) = 786448;
                    *((_WORD *)PoolWithTag + 6) = 4;
                    *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v53 + 14);
                    v31 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
                    v55 = v31;
                    v32 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
                    v56 = v32;
                    v33 = 1;
                    v26 = 0LL;
                    while ( 1 )
                    {
                      v48 = v33;
                      if ( v33 > 15 )
                        break;
                      v34 = *(_QWORD *)(v16 + 8LL * v33 + 9944);
                      if ( v34 )
                      {
                        v35 = (unsigned __int16)v49;
                        if ( !_bittest(&v35, v33) )
                        {
                          *(_QWORD *)v31 = *(_QWORD *)v34;
                          *((_DWORD *)v31 + 2) = *(_DWORD *)(v34 + 8);
                          *(_DWORD *)v32 = **(_DWORD **)(v16 + 8LL * v33 + 10072);
                          v31 += *((unsigned __int16 *)PoolWithTag + 5);
                          v55 = v31;
                          v32 += *((unsigned __int16 *)PoolWithTag + 6);
                          v56 = v32;
                        }
                      }
                      ++v33;
                    }
                    v36 = v50;
                  }
                  else
                  {
                    v36 = 0;
                    PoolWithTag = 0LL;
                  }
                  v37 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v16, 1);
                  Next_high = HIDWORD(v37->Next);
                  if ( (Next_high & 1) == 0 )
                  {
                    *((_QWORD *)&v37[2].Next + 1) = *(_QWORD *)(v16 + 9944);
                    *(_QWORD *)(v16 + 9944) = 0LL;
                    Next_high = *(unsigned int *)(v16 + 9940);
                    LODWORD(v37[2].Next) = Next_high;
                    HIDWORD(v37->Next) |= 1u;
                    if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                    {
                      NtfsAcquireExclusiveStorageReserveTable(Next_high, v16, 1u);
                      *(_DWORD *)(a1 + 4) |= 0x20000u;
                    }
                  }
                  *(_DWORD *)(a1 + 8) |= 1u;
                  NtfsAcquireExclusiveStorageReserveAllocation(Next_high, v16);
                  v42 = 1;
                  if ( PoolWithTag )
                    v26 = NtfsCalculateVcbStorageReserveTotalReserved(v16, (__int64)PoolWithTag);
                  v39 = v26 - *(_QWORD *)(v16 + 10328);
                  *(_DWORD *)(v16 + 9940) = v36;
                  *(_QWORD *)(v16 + 9944) = PoolWithTag;
                  NtfsCalculateVcbStorageReserveFields((_QWORD *)v16);
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 720));
                  *(_QWORD *)(v16 + 328) += v39;
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 720));
                  goto LABEL_87;
                }
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v27 < 0xFFFFFFED
                  && (_DWORD)v27 != -1073741802
                  && (unsigned int)(v27 + 2147483643) > 1
                  && (_DWORD)v27 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v27, 4523602LL);
                }
                v13 = *(_DWORD *)(v16 + 10560);
              }
              else
              {
                v13 = -1073741202;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4523485LL);
              }
            }
            else
            {
              v13 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v14 = 4523431LL;
                goto LABEL_85;
              }
            }
          }
          else
          {
            v13 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v14 = 4523421LL;
              goto LABEL_85;
            }
          }
        }
        else
        {
          v13 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 4523411LL;
            goto LABEL_85;
          }
        }
      }
      else
      {
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v14 = 4523405LL;
          goto LABEL_85;
        }
      }
    }
    else
    {
      v13 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v14 = 4523380LL;
LABEL_85:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      }
    }
LABEL_86:
    v45 = v13;
    v16 = v46;
LABEL_87:
    if ( v42 )
      NtfsReleaseStorageReserveAllocation(i, v16);
    if ( v43 )
    {
      if ( v44 )
      {
        if ( !v41 )
        {
          NtfsAcquireExclusiveStorageReserveTable(i, v16, 1u);
          v41 = 1;
        }
        *(_DWORD *)(v16 + 9936) &= ~1u;
      }
      ExReleaseResourceLite((PERESOURCE)(v16 + 10456));
    }
    if ( v41 )
      NtfsReleaseStorageReserveTable(i, v16);
    NtfsTelemetryStorageReserveFsctl();
    v10 = v45;
    if ( NtfsStatusDebugFlags
      && v45
      && v45 != 294
      && v45 - 298 > 1
      && v45 < 0xFFFFFFED
      && v45 != -1073741802
      && v45 + 2147483643 > 1
      && v45 != 259
      && v45 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v45, 4523724LL);
    }
    LOBYTE(v40) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v45, v40, (v45 & 0x80000000) == 0);
    return v10;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523346LL);
  LOBYTE(v6) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523347LL);
  return 3221225485LL;
}
