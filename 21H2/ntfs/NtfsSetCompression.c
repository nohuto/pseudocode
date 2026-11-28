/*
 * XREFs of NtfsSetCompression @ 0x1C014B83C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsReleaseAllResources @ 0x1C0022048 (NtfsReleaseAllResources.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsEnforceReservation @ 0x1C00228E8 (NtfsEnforceReservation.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00229EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     NtfsDeletePreciseReservation @ 0x1C0043064 (NtfsDeletePreciseReservation.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsTelemetryCompression @ 0x1C014B438 (NtfsTelemetryCompression.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0162790 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, unsigned __int64 a2)
{
  BOOLEAN v4; // r15
  __int64 v5; // rax
  __int64 v6; // r12
  _WORD *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // r12
  __int64 v12; // rbx
  unsigned int i; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // ecx
  _WORD *v18; // r15
  volatile signed __int32 *v19; // rbx
  DWORD v20; // ecx
  __int16 v21; // r12
  unsigned __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // r12
  __int64 v25; // r15
  BOOLEAN v26; // bl
  int v27; // ebx
  __int64 v28; // r8
  unsigned int j; // eax
  __int64 v30; // rcx
  _DWORD *v31; // rbx
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // r9
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned int v39; // edx
  _QWORD *v40; // rbx
  _QWORD *v41; // rcx
  __int64 v42; // rdi
  int v43; // ebx
  unsigned int v44; // ebx
  __int64 v46; // rcx
  unsigned int v47; // eax
  __int64 v48; // r8
  __int64 v49; // r8
  int Timeout; // [rsp+20h] [rbp-C8h]
  int v51; // [rsp+28h] [rbp-C0h]
  __int16 v52; // [rsp+40h] [rbp-A8h]
  unsigned int v53; // [rsp+40h] [rbp-A8h]
  unsigned int v54; // [rsp+40h] [rbp-A8h]
  __int64 v55; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+50h] [rbp-98h] BYREF
  __int64 v57; // [rsp+60h] [rbp-88h] BYREF
  __int64 v58; // [rsp+68h] [rbp-80h]
  LARGE_INTEGER v59; // [rsp+70h] [rbp-78h] BYREF
  __int64 v60; // [rsp+78h] [rbp-70h] BYREF
  unsigned int v61; // [rsp+80h] [rbp-68h]
  unsigned int v62; // [rsp+84h] [rbp-64h]
  __int64 v63; // [rsp+88h] [rbp-60h]
  __int64 v64; // [rsp+90h] [rbp-58h]
  __int64 v65; // [rsp+98h] [rbp-50h]
  __int64 v66; // [rsp+A0h] [rbp-48h]
  char v68; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v69; // [rsp+108h] [rbp+20h]

  v4 = 0;
  v60 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  v57 = 0LL;
  v59.QuadPart = 0LL;
  v52 = 0;
  v68 = 0;
  v64 = 0LL;
  v63 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = v5 - 72;
  v58 = v5 - 72;
  v7 = *(_WORD **)(a2 + 24);
  if ( *(_DWORD *)(v5 + 16) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185670LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v48 = 1185671LL;
    goto LABEL_233;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v60,
                       &v56,
                       (__int64)&v55,
                       (__int64)&v57,
                       0)
     - 2 > 1
    || (*(_DWORD *)(v56 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185685LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v48 = 1185686LL;
    goto LABEL_233;
  }
  v9 = v60;
  if ( (*(_DWORD *)(v60 + 24) & 0x40000) != 0 )
  {
    v44 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1185695LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v8, 0);
    if ( NtfsStatusDebugFlags )
    {
      v49 = 1185696LL;
      goto LABEL_186;
    }
    return v44;
  }
  if ( v57 && (*(_DWORD *)(v57 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185707LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v48 = 1185708LL;
    goto LABEL_233;
  }
  if ( !*v7 )
    goto LABEL_8;
  if ( (dword_1C0097350 & 0x400) != 0 )
  {
    v44 = -1073740762;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226534LL, 1185720LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, v8, 0);
    if ( NtfsStatusDebugFlags )
    {
      v49 = 1185721LL;
      goto LABEL_186;
    }
    return v44;
  }
  if ( (unsigned __int16)(*v7 - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185741LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v48 = 1185742LL;
LABEL_233:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v48);
    return 3221225485LL;
  }
  v52 = 1;
  if ( !*(_BYTE *)(v60 + 776) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1185735LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1185736LL);
    return 3221225488LL;
  }
LABEL_8:
  if ( (*(_DWORD *)(v60 + 4) & 0x2000000) == 0 )
  {
    v10 = v55;
    if ( !*(_QWORD *)(v55 + 16) )
      goto LABEL_21;
    v11 = v56;
    v12 = 0LL;
    if ( *(_WORD *)v56 == 1794 )
    {
      v12 = v56;
    }
    else if ( *(_QWORD *)(v56 + 16) )
    {
      v12 = *(_QWORD *)(v56 + 168);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v12 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2168LL)) )
      {
        if ( v4 )
        {
          v61 = 0;
          for ( i = 0; ; ++i )
          {
            v61 = i;
            if ( i >= 2 )
              goto LABEL_20;
            v14 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v14 || v14 == v11 )
              break;
          }
          *(_QWORD *)(a1 + 8LL * i + 40) = v11;
LABEL_20:
          v68 = 1;
          v6 = v58;
LABEL_21:
          NtfsAcquireExclusiveScbEx(a1, v10, 0);
          v16 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 328LL);
          if ( v16 && (*(_DWORD *)(v16 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v57) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863958LL, 1185779LL);
            v69 = -1072103338;
            goto LABEL_154;
          }
          v17 = *(_DWORD *)(v10 + 496);
          if ( (v17 & 0x10000) != 0 )
          {
            v53 = -1073741202;
          }
          else
          {
            if ( (v17 & 0x1000000) == 0 )
            {
              v18 = (_WORD *)(v10 + 444);
              if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v28 = 1185796LL;
                  goto LABEL_83;
                }
              }
              else
              {
                if ( (v17 & 0x400000) == 0 )
                {
                  if ( *(_DWORD *)(v10 + 240) == 160 && !*(_DWORD *)(v10 + 704) )
                    NtfsUpdateIndexScbFromAttribute(a1);
                  if ( (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
                  {
                    NtfsChangeAttributeCompression(a1, v10, v9, v57, v52 | *v18 & 0xFF00);
                    v69 = 0;
                    goto LABEL_154;
                  }
                  v19 = (volatile signed __int32 *)(v10 + 184);
                  if ( (*(_DWORD *)(v10 + 184) & 0x20) == 0 )
                    NtfsUpdateScbFromAttribute(a1, v10, 0LL, v15);
                  v69 = NtfsEnforceReservation(a1, v10);
                  if ( (v69 & 0x80000000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && v69 < 0xFFFFFFED
                      && v69 != -1073741802
                      && v69 + 2147483643 > 1
                      && v69 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v69, 1185852LL);
                    }
                    goto LABEL_154;
                  }
                  v20 = *(_DWORD *)(v6 + 8);
                  if ( v20 == -1 )
                  {
                    if ( (*(_DWORD *)(v10 + 496) & 0x40000) != 0 )
                      goto LABEL_36;
                    v21 = v52;
                    if ( v52 )
                    {
                      if ( !*(_QWORD *)(v10 + 264) )
                        NtfsCreateInternalAttributeStream(a1, v10, 0, 0, 0LL, 0LL);
                      NtfsChangeAttributeCompression(a1, v10, v9, v57, v52 | *v18 & 0xFF00);
                      *(_QWORD *)(v10 + 448) = *(_QWORD *)(v10 + 40);
                      if ( (*v19 & 0x80000) == 0 )
                        _InterlockedOr(v19, 0x80000u);
                    }
                    else
                    {
                      if ( !*(_BYTE *)v18 )
                        goto LABEL_36;
                      if ( (*v19 & 0x80000) != 0 )
                        _InterlockedAnd(v19, 0xFFF7FFFF);
                    }
                    *(_DWORD *)(v10 + 496) |= 0x40000u;
                    v23 = v58;
                    *(_DWORD *)(v58 + 8) = 0;
                    *(_DWORD *)(v23 + 16) = 0;
                    v20 = 0;
                    v9 = v60;
                    v10 = v55;
                  }
                  else
                  {
                    v21 = v52;
                    if ( v52 )
                    {
                      v23 = v58;
                    }
                    else
                    {
                      if ( (*v19 & 0x80000) != 0 )
                      {
                        _InterlockedAnd(v19, 0xFFF7FFFF);
                        v23 = v58;
                        *(_DWORD *)(v58 + 8) = 0;
                        *(_DWORD *)(v23 + 16) = 0;
                        v20 = 0;
                        v9 = v60;
                        v10 = v55;
                      }
                      else
                      {
                        v23 = v58;
                      }
                      if ( !*(_BYTE *)v18 )
                        goto LABEL_36;
                    }
                  }
                  v59.LowPart = v20;
                  v59.HighPart = *(_DWORD *)(v23 + 16);
                  if ( *(_DWORD *)(v23 + 24) > 5u )
                  {
                    NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v10 + 32));
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1185988LL);
                    v69 = -1073741697;
                    goto LABEL_154;
                  }
                  if ( (*v19 & 8) == 0 )
                  {
                    v64 = *(_QWORD *)(v10 + 456);
                    NtfsReleaseAllResources(a1);
                    v68 = 0;
                    LOBYTE(v51) = 1;
                    LOBYTE(Timeout) = 1;
                    v22 = a2;
                    v27 = NtfsFlushStreamThroughCache(a1, a2, v10, &v59, Timeout, v51, &v68);
                    v69 = v27;
                    NtfsAcquireExclusiveScbEx(a1, v10, 0);
                    if ( v27 < 0 )
                      goto LABEL_38;
                    v63 = *(_QWORD *)(v10 + 456);
                  }
                  if ( v21 )
                  {
                    if ( NtfsTelemetryGuard(0x200u) )
                      NtfsTelemetryCompression(v9, (unsigned __int16 *)(v57 + 16), v64, v63);
                    goto LABEL_36;
                  }
                  if ( v68 || !*(_QWORD *)(v10 + 16) )
                    goto LABEL_127;
                  v24 = v56;
                  v25 = 0LL;
                  v26 = 0;
                  if ( *(_WORD *)v56 == 1794 )
                  {
                    v25 = v56;
                  }
                  else if ( *(_QWORD *)(v56 + 16) )
                  {
                    v25 = *(_QWORD *)(v56 + 168);
                  }
                  while ( 1 )
                  {
                    if ( (*(_DWORD *)(v25 + 16) & 0x200) == 0
                      || a1
                      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0
                       || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
                      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v25 + 96) + 2168LL)) )
                    {
                      if ( v26 )
                      {
                        v62 = 0;
                        for ( j = 0; ; ++j )
                        {
                          v62 = j;
                          if ( j >= 2 )
                            break;
                          v30 = *(_QWORD *)(a1 + 8LL * j + 40);
                          if ( !v30 || v30 == v24 )
                          {
                            *(_QWORD *)(a1 + 8LL * j + 40) = v24;
                            break;
                          }
                        }
LABEL_126:
                        v68 = 1;
LABEL_127:
                        NtfsAcquireExclusiveScbEx(a1, v10, 0);
                        v31 = (_DWORD *)(v10 + 496);
                        v32 = *(_DWORD *)(v10 + 496);
                        if ( (v32 & 0x10000) != 0 )
                        {
                          v54 = -1073741202;
                          goto LABEL_131;
                        }
                        if ( (v32 & 0x1000000) != 0 )
                        {
                          v54 = -1073741816;
LABEL_131:
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(0LL, v54, 1186062LL);
                          v69 = v54;
LABEL_154:
                          v10 = v55;
LABEL_37:
                          v22 = a2;
LABEL_38:
                          if ( *(_DWORD *)(v58 + 8) != -1 )
                          {
                            if ( *(_BYTE *)(v10 + 444) )
                            {
                              if ( (*(_DWORD *)(v10 + 184) & 0x80000) == 0 )
                                _InterlockedOr((volatile signed __int32 *)(v10 + 184), 0x80000u);
                              v10 = v55;
                            }
                            *(_DWORD *)(v10 + 496) &= ~0x40000u;
                          }
                          if ( v68 )
                          {
                            v39 = 0;
                            v40 = (_QWORD *)(a1 + 40);
                            v41 = (_QWORD *)(a1 + 40);
                            v42 = 2LL;
                            while ( *v41 != v56 )
                            {
                              ++v39;
                              ++v41;
                              if ( v39 >= 2 )
                              {
                                if ( a1 && *(_DWORD *)(a1 + 24) )
                                {
                                  v47 = 0;
                                  while ( *v40 && *v40 != v56 )
                                  {
                                    ++v47;
                                    ++v40;
                                    if ( v47 >= 2 )
                                      goto LABEL_158;
                                  }
                                  *(_QWORD *)(a1 + 8LL * v47 + 40) = v56;
                                }
                                else
                                {
                                  v46 = v56;
                                  if ( *(_WORD *)v56 != 1794 )
                                    v46 = *(_QWORD *)(v56 + 168);
                                  ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
                                  if ( a1 )
                                  {
                                    do
                                    {
                                      if ( *v40 == v56 )
                                        *v40 = 0LL;
                                      ++v40;
                                      --v42;
                                    }
                                    while ( v42 );
                                  }
                                }
                                break;
                              }
                            }
                          }
LABEL_158:
                          v43 = v69;
                          if ( NtfsStatusDebugFlags
                            && v69
                            && v69 != 294
                            && v69 - 298 > 1
                            && v69 < 0xFFFFFFED
                            && v69 != -1073741608
                            && v69 != -1073741802
                            && v69 + 2147483643 > 1
                            && v69 != 259 )
                          {
                            NtfsStatusTraceAndDebugInternal(a1, v69, 1186347LL);
                          }
                          LOBYTE(v15) = v22 != 0;
                          NtfsExtendedCompleteRequestInternal(a1, v22, v43, v15, v43 >= 0);
                          v44 = v69;
                          if ( NtfsStatusDebugFlags
                            && v69
                            && v69 != 294
                            && v69 - 298 > 1
                            && v69 < 0xFFFFFFED
                            && v69 != -1073741608
                            && v69 != -1073741802
                            && v69 + 2147483643 > 1
                            && v69 != 259 )
                          {
                            v49 = 1186348LL;
LABEL_186:
                            NtfsStatusTraceAndDebugInternal(0LL, v44, v49);
                          }
                          return v44;
                        }
                        if ( (*(_DWORD *)(v10 + 184) & 8) == 0 )
                        {
                          v33 = -*(_DWORD *)(v10 + 436) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v10 + 436) - 1);
                          if ( v33 < *(_QWORD *)(v10 + 24) )
                          {
                            v65 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
                            NtfsDeleteAllocation(
                              a1,
                              *(_FILE_OBJECT **)(v65 + 48),
                              (struct _CC_FILE_SIZES *)v10,
                              v33 >> *(_BYTE *)(v9 + 488),
                              0x7FFFFFFFFFFFFFFFLL,
                              1u,
                              1);
                          }
                          if ( *(__int16 *)(v10 + 444) < 0 )
                          {
                            v34 = *(_QWORD *)(v10 + 448);
                            if ( v34 <= *(_QWORD *)(v10 + 40) )
                              v34 = *(_QWORD *)(v10 + 40);
                            v35 = -*(_DWORD *)(v10 + 436) & (unsigned __int64)(*(_DWORD *)(v10 + 436) - 1 + v34);
                            v36 = *(_QWORD *)(v10 + 24);
                            if ( v35 < v36 )
                            {
                              v66 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
                              NtfsDeleteAllocation(
                                a1,
                                *(_FILE_OBJECT **)(v66 + 48),
                                (struct _CC_FILE_SIZES *)v10,
                                v35 >> *(_BYTE *)(v9 + 488),
                                (v36 >> *(_BYTE *)(v9 + 488)) - 1,
                                1u,
                                1);
                            }
                          }
                          if ( (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
                          {
                            v37 = *(_QWORD *)(v10 + 168);
                            v38 = *(_QWORD *)(v10 + 456);
                            if ( *(_QWORD *)(v37 + 160) != v38 )
                            {
                              *(_QWORD *)(v37 + 160) = v38;
                              *(_DWORD *)(*(_QWORD *)(v10 + 168) + 184LL) |= 0x40000000u;
                            }
                          }
                          if ( (*(_DWORD *)(v10 + 184) & 1) == 0 )
                            _InterlockedOr((volatile signed __int32 *)(v10 + 184), 1u);
                          v10 = v55;
                          v9 = v60;
                        }
                        NtfsChangeAttributeCompression(a1, v10, v9, v57, *(_WORD *)(v10 + 444) & 0xFF00);
                        *(_QWORD *)(v10 + 448) = 0LL;
                        if ( *(_QWORD *)(v10 + 584) )
                        {
                          if ( *(__int16 *)(v10 + 444) < 0 )
                            NtfsDeletePreciseReservation(v10);
                          else
                            NtfsDeleteReservedBitmap(v10);
                        }
                        *v31 &= ~0x40000u;
LABEL_36:
                        v69 = 0;
                        goto LABEL_37;
                      }
                    }
                    else
                    {
                      if ( v26 )
                        ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
                      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v25 + 96) + 9712LL), Executive, 0, 0, 0LL);
                    }
                    v26 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 112), 1u);
                    if ( !v26 )
                      goto LABEL_126;
                  }
                }
                if ( NtfsStatusDebugFlags )
                {
                  v28 = 1185804LL;
LABEL_83:
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v28);
                }
              }
              v69 = -1073741808;
              goto LABEL_154;
            }
            v53 = -1073741816;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v53, 1185784LL);
          v69 = v53;
          goto LABEL_154;
        }
      }
      else
      {
        if ( v4 )
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 9712LL), Executive, 0, 0, 0LL);
      }
      v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
      if ( !v4 )
        goto LABEL_20;
    }
  }
  v44 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1185752LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v49 = 1185753LL;
    goto LABEL_186;
  }
  return v44;
}
