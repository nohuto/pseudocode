/*
 * XREFs of NtfsReadFromPlex @ 0x1C020E9F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsPrepareBuffers @ 0x1C0003780 (NtfsPrepareBuffers.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsInitializeIoContext @ 0x1C0018008 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsFreeIoContext @ 0x1C001F238 (NtfsFreeIoContext.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00FA27C (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // edx
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdi
  signed __int64 v11; // r12
  __int64 v12; // r14
  int v13; // ecx
  signed int v14; // ebx
  __int64 v15; // r8
  PVOID v16; // rax
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // r13
  __int64 v21; // r8
  signed __int64 v22; // rdx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rbx
  char *v27; // rax
  int v28; // r13d
  char *v29; // rax
  PVOID InputBuffer; // [rsp+78h] [rbp-298h]
  BOOL InputBuffera; // [rsp+78h] [rbp-298h]
  unsigned int v32; // [rsp+A8h] [rbp-268h]
  unsigned int v33; // [rsp+ACh] [rbp-264h]
  __int64 v34; // [rsp+B0h] [rbp-260h]
  unsigned int v35; // [rsp+B8h] [rbp-258h]
  __int64 v36; // [rsp+C0h] [rbp-250h] BYREF
  unsigned int v37; // [rsp+C8h] [rbp-248h]
  unsigned int v38; // [rsp+CCh] [rbp-244h] BYREF
  int v39; // [rsp+D0h] [rbp-240h]
  __int64 v40; // [rsp+D8h] [rbp-238h] BYREF
  _QWORD v41[2]; // [rsp+E0h] [rbp-230h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-220h] BYREF
  int v43; // [rsp+F8h] [rbp-218h]
  int v44; // [rsp+FCh] [rbp-214h]
  __int64 v45[5]; // [rsp+100h] [rbp-210h] BYREF
  _QWORD v46[24]; // [rsp+128h] [rbp-1E8h] BYREF
  _SLIST_ENTRY v47[6]; // [rsp+1E8h] [rbp-128h] BYREF
  __int128 v48; // [rsp+248h] [rbp-C8h] BYREF
  char v49; // [rsp+258h] [rbp-B8h] BYREF

  v41[1] = a1;
  v45[2] = a2;
  v38 = 0;
  memset(v46, 0, 0xB8uLL);
  memset(v47, 0, 0x58uLL);
  v39 = 0;
  v48 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v41[0] = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v40, &v42, (__int64)&v36, (__int64)v41, 0);
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807247LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 807248LL;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_18:
    InputBuffera = 0;
    goto LABEL_19;
  }
  if ( v41[0] && (*(_DWORD *)(v41[0] + 4LL) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807262LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 807263LL;
    goto LABEL_17;
  }
  v9 = *(_QWORD *)(a2 + 24);
  v34 = v9;
  v45[1] = v9;
  if ( !v9 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 807278LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 807279LL;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 807289LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 807290LL;
    goto LABEL_17;
  }
  v11 = *(_QWORD *)v9;
  v12 = *(unsigned int *)(v9 + 8);
  v33 = 0;
  v35 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v5 != 2 )
  {
    if ( v5 == 4
      && (((*(_DWORD *)(v40 + 364) - 1) & (unsigned int)v11) != 0
       || ((*(_DWORD *)(v40 + 364) - 1) & (unsigned int)v12) != 0) )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807332LL;
      goto LABEL_30;
    }
LABEL_37:
    if ( v11 < 0 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807343LL;
      goto LABEL_30;
    }
    v14 = v11 + v12 < (unsigned __int64)v11 ? 0xC0000095 : 0;
    v32 = v14;
    if ( v11 + v12 < (unsigned __int64)v11 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807351LL;
      goto LABEL_30;
    }
    if ( !(_DWORD)v12 )
      goto LABEL_86;
    if ( (unsigned int)v12 >= 0x10000 )
    {
      v14 = -1073741306;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807373LL;
      goto LABEL_30;
    }
    LODWORD(v42) = *(_DWORD *)(v4 + 8);
    v43 = v42;
    if ( (unsigned int)v42 < (unsigned int)v12 )
    {
      v14 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 807385LL;
      goto LABEL_30;
    }
    if ( v5 == 4 )
    {
      *(_QWORD *)&v48 = v11;
      DWORD2(v48) = v12;
      HIDWORD(v48) = *(_DWORD *)(v9 + 12);
      v16 = NtfsMapUserBuffer(a2, 16);
      v14 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(v40 + 224),
              0x56402Eu,
              0,
              &v48,
              0x10u,
              v16,
              v12,
              (ULONG_PTR *)(a2 + 56));
      v32 = v14;
      goto LABEL_86;
    }
    v17 = v36;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v36 + 168), v36, 0);
    v39 = 1;
    if ( (*(_DWORD *)(v17 + 496) & 0x10000) != 0 )
    {
      v14 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_56:
        v32 = v14;
LABEL_85:
        v9 = v34;
        goto LABEL_86;
      }
      v18 = 807422LL;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v18);
      goto LABEL_56;
    }
    if ( (*(_WORD *)(v36 + 444) & 0xC0FF) != 0 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_56;
      v18 = 807435LL;
      goto LABEL_55;
    }
    v19 = v36;
    v20 = v36 + 144;
    FsRtlAcquireHeaderMutex(v36 + 104, v36 + 144);
    if ( v11 < *(_QWORD *)(v19 + 32) )
    {
      v22 = *(_QWORD *)(v36 + 40);
      if ( v11 < v22 )
      {
        v35 = v22 - v11;
        if ( (unsigned int)v12 > (-*(_DWORD *)(v40 + 364) & (unsigned int)(v22 - v11 + *(_DWORD *)(v40 + 364) - 1)) )
          LODWORD(v12) = -*(_DWORD *)(v40 + 364) & (v22 - v11 + *(_DWORD *)(v40 + 364) - 1);
        v44 = v12;
        FsRtlReleaseHeaderMutex(v19 + 104, v20);
        if ( (*(_DWORD *)(v36 + 184) & 8) == 0 )
        {
          v46[10] = &v49;
          LODWORD(v46[11]) = 8;
          BYTE4(v46[13]) = 0;
          v46[0] = v11;
          LODWORD(v46[1]) = v12;
          v46[2] = v11;
          v46[3] = v11 + (unsigned int)v12;
          *(_DWORD *)(a1 + 12) |= 1u;
          NtfsInitializeIoContext(a1, v47, 0);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_74:
          v37 = 0;
          v45[0] = 0LL;
          *(_DWORD *)(a2 + 48) = 0;
          LODWORD(InputBuffer) = v12;
          LODWORD(v41[0]) = NtfsPrepareBuffers(a1, a2, v36, v11, (SIZE_T)InputBuffer, 0, &v38, (__int64)v46);
          v23 = v38;
          if ( v38 > 1 )
            *(_DWORD *)(a2 + 24) += v38;
          v24 = 0;
          while ( 1 )
          {
            v37 = v24;
            if ( v24 >= v23 )
            {
              if ( LODWORD(v41[0]) == (_DWORD)v12 )
                goto LABEL_85;
              v11 += LODWORD(v41[0]);
              v45[3] = v11;
              LODWORD(v46[8]) += LODWORD(v41[0]);
              LODWORD(v12) = v12 - LODWORD(v41[0]);
              v44 = v12;
              goto LABEL_74;
            }
            v25 = 2LL * v24;
            v26 = v46[10];
            *(_QWORD *)&v48 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v46[10] + 16LL * v24 + 8) + 184LL) - 48LL);
            DWORD2(v48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46[10] + 16LL * v24 + 8) + 184LL) - 64LL);
            HIDWORD(v48) = *(_DWORD *)(v34 + 12);
            v45[0] = 0LL;
            v27 = (char *)NtfsMapUserBuffer(a2, 16);
            v14 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v40 + 224),
                    0x56402Eu,
                    0,
                    &v48,
                    0x10u,
                    &v27[v33],
                    *(_DWORD *)(v26 + 8 * v25 + 4),
                    (ULONG_PTR *)v45);
            v32 = v14;
            if ( v14 < 0 )
              break;
            v33 += LODWORD(v45[0]);
            v28 = v42;
            if ( (unsigned int)v42 <= LODWORD(v45[0]) )
              goto LABEL_85;
            LODWORD(v42) = v42 - LODWORD(v45[0]);
            v43 = v28 - LODWORD(v45[0]);
            v24 = v37 + 1;
            v23 = v38;
          }
          v9 = v34;
          if ( !v33 )
            goto LABEL_86;
          v14 = 0;
          goto LABEL_31;
        }
        v14 = -1073741822;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_56;
        v18 = 807488LL;
        goto LABEL_55;
      }
      v14 = -1073740750;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 807459LL;
        goto LABEL_63;
      }
    }
    else
    {
      v14 = -1073741807;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 807448LL;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v21);
      }
    }
    v32 = v14;
    FsRtlReleaseHeaderMutex(v19 + 104, v20);
    goto LABEL_85;
  }
  v13 = *(_DWORD *)(v40 + 480);
  if ( (v13 & (unsigned int)v11) == 0 && (v13 & (unsigned int)v12) == 0 )
    goto LABEL_37;
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v15 = 807320LL;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v15);
  }
LABEL_31:
  v32 = v14;
LABEL_86:
  *(_QWORD *)(a2 + 24) = v9;
  if ( v39 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v36 + 168), 0);
  NtfsFreeIoContext(a1);
  if ( v14 >= 0 )
  {
    if ( v33 <= v35 )
    {
      *(_QWORD *)(a2 + 56) = v33;
    }
    else
    {
      v29 = (char *)NtfsMapUserBuffer(a2, 16);
      memset(&v29[v35], 0, v33 - v35);
      *(_QWORD *)(a2 + 56) = v35;
    }
  }
  v7 = v32;
  if ( NtfsStatusDebugFlags
    && v32 != 294
    && v32
    && v32 - 298 > 1
    && v32 < 0xFFFFFFED
    && v32 != -1073741608
    && v32 != -1073741802
    && v32 + 2147483643 > 1
    && v32 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v32, 807684LL);
  }
  InputBuffera = (v32 & 0x80000000) == 0;
LABEL_19:
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v7, v6, InputBuffera);
  return v7;
}
