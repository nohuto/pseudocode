/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00CF7E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002E5C (NtfsMapUserBuffer.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0004FD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00062D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004D6C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, unsigned __int64 a2, char a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // r9
  _QWORD *v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edi
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r15
  unsigned int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // r8
  __int16 v25; // ax
  unsigned int v26; // edi
  bool v27; // sf
  char v29; // [rsp+51h] [rbp-107h]
  char v30; // [rsp+52h] [rbp-106h]
  char v31; // [rsp+53h] [rbp-105h]
  int v32; // [rsp+54h] [rbp-104h]
  unsigned int v33; // [rsp+58h] [rbp-100h]
  __int64 v34; // [rsp+60h] [rbp-F8h]
  LONGLONG v35; // [rsp+68h] [rbp-F0h] BYREF
  LONGLONG v36; // [rsp+70h] [rbp-E8h] BYREF
  LONGLONG v37; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+80h] [rbp-D8h]
  unsigned int v39; // [rsp+88h] [rbp-D0h]
  __int64 v40; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-C0h]
  int v42[2]; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-B0h]
  __int64 v44; // [rsp+B0h] [rbp-A8h]
  _QWORD v45[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+168h] [rbp+10h]
  ULONG v48; // [rsp+178h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v48 = 0;
  v40 = 0LL;
  memset(v45, 0, 0x58uLL);
  v31 = 0;
  v30 = 0;
  v29 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v41 = *(_QWORD *)(a2 + 184);
  Length = *(_DWORD *)(v41 + 16);
  v33 = *(_DWORD *)(v41 + 8);
  v9 = NtfsMapUserBuffer(a2, 16);
  v10 = *(_QWORD *)(v41 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  v34 = v11;
  if ( v11 )
  {
    v7 = *(_QWORD *)(v11 + 176);
    v38 = v7;
    v12 = *(_QWORD *)(v10 + 32);
    v43 = v12;
    if ( !v12 )
      goto LABEL_84;
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v43 = 0LL;
    v13 = 1;
  }
  if ( ((unsigned int)(v13 - 2) <= 2 || v13 == 6) && Length >= 8 )
  {
    v14 = v33;
    if ( a3 )
    {
      if ( v33 >= 4 )
      {
LABEL_8:
        if ( v13 == 4 )
        {
          v25 = *(_WORD *)(v12 + 104);
          v15 = 512LL;
          if ( (v25 & 0x200) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1187970LL);
            v32 = -1073741790;
            goto LABEL_67;
          }
          LOBYTE(v14) = 1;
          NtfsAcquireSharedVcb(a1, v7, v14);
          v30 = 1;
          if ( (*(_DWORD *)(v7 + 4) & 1) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1187983LL);
            v32 = -1073741202;
            goto LABEL_67;
          }
          v11 = *(_QWORD *)(v7 + 88);
          v34 = v11;
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), v11, 8);
        v29 = 1;
        v16 = *(_DWORD *)(v11 + 496);
        if ( (v16 & 0x10000) != 0 )
          v17 = -1073741202;
        else
          v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
        if ( v17 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 1188006LL);
          NtfsRaiseStatusInternal(a1, v17, 0, 0, 1188006LL);
        }
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForRead(*(volatile void **)(v41 + 32), Length, 1u);
          ProbeForWrite(v9, v33, 1u);
        }
        v18 = **(_QWORD **)(v41 + 32);
        v41 = v18;
        *(_DWORD *)v9 = 0;
        if ( !a3 )
          v9[1] = 0LL;
        v19 = *(_DWORD *)(v34 + 184);
        if ( (v19 & 0x20) == 0 )
        {
          v31 = 1;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(v11 + 168),
                                   (PCUNICODE_STRING)(v34 + 248),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (unsigned int)v45) )
          {
            if ( *(_DWORD *)(v34 + 240) != 160 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                1188088,
                v8,
                *(_QWORD *)(v11 + 168) + 8LL,
                *(_QWORD *)(v11 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA001220F8LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1188088LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 1188088LL);
            }
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_39;
            v24 = 1188097LL;
            goto LABEL_38;
          }
          NtfsUpdateScbFromAttribute(a1, v34, v45[0]);
          v19 = *(_DWORD *)(v34 + 184);
        }
        if ( (v19 & 8) != 0 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1188118LL;
LABEL_38:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v24);
          }
        }
        else
        {
          LOBYTE(v15) = *(_BYTE *)(v38 + 488);
          v20 = (*(__int64 *)(v34 + 24) >> v15) - 1;
          v44 = v20;
          if ( v18 > v20 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_39;
            v24 = 1188134LL;
            goto LABEL_38;
          }
          if ( v18 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1188144LL);
            v32 = -1073741811;
            goto LABEL_67;
          }
          NtfsPreloadAllocationInternal(a1, v34, 0, v18, v20, 0LL);
          v21 = v34 + 384;
          if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v34 + 384, v18, 0LL, (LONGLONG *)v42, &v36, &v35, &v40, &v48) )
          {
            if ( !a3 )
            {
              v37 = *(_QWORD *)v42 + v18 - v35;
              v9[1] = v37;
            }
            v22 = 0;
            v39 = 0;
            while ( 1 )
            {
              if ( !a3 && 16 * (v22 + 2) > v33 )
              {
                *(_QWORD *)(a2 + 56) = (int)(16 * (v22 + 1));
                v32 = -2147483643;
                goto LABEL_67;
              }
              if ( !a3 )
              {
                v23 = 2LL * v22;
                v9[v23 + 2] = v37 + v35;
                v9[v23 + 3] = v36;
              }
              *(_DWORD *)v9 = ++v22;
              v39 = v22;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v21, &v40, ++v48, &v37, &v36, &v35) )
              {
                v48 = 0;
                if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v21, &v40, 0xFFFFFFFF, &v37, &v36, &v35) )
                  break;
              }
            }
            v48 = -1;
            if ( a3 )
              v15 = 4LL;
            else
              v15 = (int)(16 * (v22 + 1));
            *(_QWORD *)(a2 + 56) = v15;
            v32 = 0;
LABEL_67:
            if ( v29 )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v34 + 168), 0);
            if ( v30 )
              NtfsReleaseVcb(a1, v38);
            if ( v31 )
              NtfsCleanupAttributeContext(v15, v45);
            v26 = v32;
            if ( NtfsStatusDebugFlags )
            {
              v27 = v32 < 0;
              if ( !v32 )
              {
LABEL_75:
                LOBYTE(v6) = !v27;
                LOBYTE(v8) = 1;
                NtfsExtendedCompleteRequestInternal(a1, a2, v32, v8, v6);
                return v26;
              }
              if ( (unsigned int)(v32 - 298) > 1 && (unsigned int)(v32 + 2147483643) > 1 )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v32, 1188298LL);
            }
            v27 = v32 < 0;
            goto LABEL_75;
          }
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1188179LL;
            goto LABEL_38;
          }
        }
LABEL_39:
        v32 = -1073741807;
        goto LABEL_67;
      }
    }
    else if ( v33 >= 0x20 )
    {
      goto LABEL_8;
    }
    v26 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187951LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1187952LL);
    return v26;
  }
LABEL_84:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187944LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1187945LL);
  return 3221225485LL;
}
