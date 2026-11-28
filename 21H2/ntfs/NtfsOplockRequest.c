/*
 * XREFs of NtfsOplockRequest @ 0x1C00FB280
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTrackOplockOwnerState @ 0x1C00FB9A0 (NtfsTrackOplockOwnerState.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r9
  __int64 v4; // r13
  __int64 v5; // r8
  unsigned int v6; // r12d
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // r15d
  unsigned int v12; // ecx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  _IRP *v17; // r15
  __int64 v18; // r14
  unsigned __int32 v19; // r15d
  char v20; // al
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // ebx
  __int64 v32; // r8
  char v33; // [rsp+30h] [rbp-78h]
  int v34; // [rsp+34h] [rbp-74h]
  __int64 v35; // [rsp+38h] [rbp-70h]
  __int64 v36; // [rsp+40h] [rbp-68h]
  __int64 v37; // [rsp+48h] [rbp-60h]
  __int128 v38; // [rsp+50h] [rbp-58h] BYREF
  __int64 v39; // [rsp+60h] [rbp-48h]
  _IRP *Irp; // [rsp+B8h] [rbp+10h]
  BOOL Flags; // [rsp+C0h] [rbp+18h]
  ULONG Flagsa; // [rsp+C0h] [rbp+18h]
  ULONG OpenCount; // [rsp+C8h] [rbp+20h]

  Irp = a2;
  v2 = a2;
  OpenCount = 0;
  v34 = 0;
  v4 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  Flags = 0;
  v33 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v37 = v9;
    v4 = *(_QWORD *)(v8 + 168);
    v35 = v4;
    v10 = *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v9 )
      goto LABEL_124;
    v11 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v37 = 0LL;
    v11 = 1;
  }
  if ( v11 != 3 && (v11 != 2 || *(_WORD *)v8 == 1798) )
  {
LABEL_124:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1181964LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, (__int64)v2, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v32 = 1181965LL;
    goto LABEL_144;
  }
  v12 = *(_DWORD *)(v5 + 8);
  if ( v12 && v6 != 590400 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1181975LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, (__int64)v2, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v32 = 1181976LL;
    goto LABEL_144;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1181988LL);
    LOBYTE(v2) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, (__int64)v2, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v32 = 1181989LL;
    goto LABEL_144;
  }
  if ( v6 == 590400 )
  {
    v36 = *((_QWORD *)v2 + 3);
    if ( *(_DWORD *)(v5 + 16) < 0xCu || v12 < 0x18 )
    {
      v30 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1182010LL);
      LOBYTE(v2) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741789, (__int64)v2, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1182011LL);
      return v30;
    }
  }
  if ( v11 != 3 || v6 == 590400 && FsRtlOplockIsSharedRequest(v2) )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    v13 = 273;
    if ( v6 - 589824 <= 8 && _bittest(&v13, v6 - 589824)
      || v6 == 589916
      || v6 == 590400 && (*(_DWORD *)(v36 + 8) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v4, v8, 0);
      v34 = 1;
      v14 = *(_QWORD *)(v4 + 328);
      if ( v14 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
        v33 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v4 + 328) + 24LL)
          || v11 == 3 && (v29 = *(_QWORD *)(v8 + 512)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v29 + 120)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 1182072LL);
          Flagsa = -1073741598;
LABEL_99:
          v4 = v35;
LABEL_100:
          if ( v33 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 328) + 136LL));
          if ( v34 )
            NtfsReleaseFcbEx(a1, v4, 0);
          v30 = Flagsa;
          if ( NtfsStatusDebugFlags
            && Flagsa
            && Flagsa != 294
            && Flagsa != 259
            && Flagsa - 298 > 1
            && Flagsa < 0xFFFFFFED
            && Flagsa != -1073741802
            && Flagsa + 2147483643 > 1
            && Flagsa != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Flagsa, 1182264LL);
          }
          LOBYTE(v2) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal(
            a1,
            (unsigned __int64)Irp,
            Flagsa,
            (__int64)v2,
            (Flagsa & 0x80000000) == 0);
          return v30;
        }
      }
      if ( FsRtlOplockIsSharedRequest(Irp) )
      {
        if ( v11 == 2 )
        {
          v15 = *(_QWORD *)(v8 + 552);
          if ( v15 )
            OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v15, v8 + 24) == 0;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(v8 + 192);
      }
    }
    else
    {
      if ( (v6 - 589836 > 8 || !_bittest(&v13, v6 - 589836))
        && v6 != 589904
        && (v6 != 590400 || (*(_DWORD *)(v36 + 8) & 2) == 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1182126LL);
        Flagsa = -1073741811;
        goto LABEL_99;
      }
      NtfsAcquireSharedFcb(a1, v4, v8, 0);
      v34 = 1;
    }
    if ( v6 == 589832 || v6 == 589916 )
      goto LABEL_32;
    if ( v6 != 590400 )
      goto LABEL_72;
    if ( (*(_DWORD *)(v36 + 4) & 2) != 0 )
    {
LABEL_32:
      if ( !*(_WORD *)(v4 + 188) || (v16 = *(_QWORD *)(v37 + 72)) != 0 && (*(_DWORD *)(v16 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 1182144LL);
        Flagsa = -1073741738;
        goto LABEL_99;
      }
    }
    if ( v6 == 590400 )
    {
      v17 = Irp;
      v18 = 0LL;
      if ( FsRtlOplockIsSharedRequest(Irp) || *(_DWORD *)(v8 + 192) <= 1u )
        goto LABEL_35;
      v23 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 104LL) + 8LL));
      v24 = v8 + 464;
      v25 = *(_QWORD *)(v8 + 464);
      if ( v25 != v8 + 464 )
        v18 = v25 - 40;
      while ( v18 )
      {
        if ( (*(_DWORD *)(v18 + 4) & 0x88000) == 0 && (*(_DWORD *)(v18 + 8) & 0x40) != 0 )
        {
          v27 = v18;
          while ( 1 )
          {
            do
            {
              v28 = *(_QWORD *)(v27 + 40);
              v27 = 0LL;
              if ( v24 != v28 )
                v27 = v28 - 40;
              if ( !v27 )
              {
                v23 = 1;
                goto LABEL_71;
              }
            }
            while ( (*(_DWORD *)(v27 + 4) & 0x88000) != 0 || (*(_DWORD *)(v27 + 8) & 0x40) == 0 );
            if ( !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v18 + 112), *(PFILE_OBJECT *)(v27 + 112)) )
              break;
            v24 = v8 + 464;
          }
          v23 = 0;
          break;
        }
        v26 = *(_QWORD *)(v18 + 40);
        v18 = 0LL;
        if ( v24 != v26 )
          v18 = v26 - 40;
      }
LABEL_71:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 104LL) + 8LL));
      Flags = v23 != 0;
    }
LABEL_72:
    v17 = Irp;
LABEL_35:
    v38 = 0LL;
    v39 = 0LL;
    *(_QWORD *)&v38 = IoGetRequestorProcess(v17);
    if ( (_QWORD)v38 )
    {
      *((_QWORD *)&v38 + 1) = *((_QWORD *)v17 + 19);
      if ( IoIs32bitProcess(v17) )
        LODWORD(v39) = v39 | 1;
    }
    if ( !*((_BYTE *)v17 + 64) )
      LODWORD(v39) = v39 | 4;
    v19 = FsRtlOplockFsctrlEx((POPLOCK)(v8 + 88), v17, OpenCount, Flags);
    Flagsa = v19;
    Irp = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v8 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
    {
      if ( *(_DWORD *)(v8 + 436)
        || (v21 = *(_QWORD *)(v8 + 552)) != 0 && *(_BYTE *)(v21 + 16)
        || (v22 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v22 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
        || *(_QWORD *)(v8 + 512)
        || *(_QWORD *)(v22 + 40) )
      {
        v20 = 2;
      }
      else
      {
        v20 = 1;
      }
    }
    else
    {
      v20 = 0;
    }
    *(_BYTE *)(v8 + 5) = v20;
    NtfsTrackOplockOwnerState(v8, v6, v19, &v38);
    goto LABEL_100;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1182023LL);
  LOBYTE(v2) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)Irp, -1073741811, (__int64)v2, 0);
  if ( NtfsStatusDebugFlags )
  {
    v32 = 1182024LL;
LABEL_144:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v32);
  }
  return 3221225485LL;
}
