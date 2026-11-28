/*
 * XREFs of NtfsGetReparsePoint @ 0x1C010FEDC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0047D60 (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D5C7C (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfGetTransFileInfo @ 0x1C0258A78 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  PVOID v14; // r13
  __int64 v15; // r8
  _QWORD *v16; // r15
  int v17; // eax
  int v18; // eax
  signed int v19; // eax
  _DWORD *v20; // rbx
  size_t v21; // rbx
  __int64 v22; // r8
  __int64 v23; // rbx
  unsigned int v24; // ebx
  bool v25; // sf
  unsigned __int64 v26; // rdx
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  char v31; // [rsp+50h] [rbp-F8h]
  char v32; // [rsp+51h] [rbp-F7h]
  char v33; // [rsp+52h] [rbp-F6h]
  char v34; // [rsp+53h] [rbp-F5h]
  int v35; // [rsp+54h] [rbp-F4h]
  __int64 v36; // [rsp+58h] [rbp-F0h]
  int v37; // [rsp+60h] [rbp-E8h]
  __int64 v38; // [rsp+68h] [rbp-E0h]
  __int64 v39; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  int v41; // [rsp+80h] [rbp-C8h] BYREF
  ULONG v42; // [rsp+84h] [rbp-C4h]
  _DWORD *v43; // [rsp+88h] [rbp-C0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+90h] [rbp-B8h] BYREF
  _DWORD *v45; // [rsp+98h] [rbp-B0h]
  __int64 v46; // [rsp+A0h] [rbp-A8h]
  _QWORD v47[19]; // [rsp+B0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+160h] [rbp+18h] BYREF
  __int64 v50; // [rsp+168h] [rbp+20h] BYREF

  v4 = 0;
  v38 = 0LL;
  v36 = 0LL;
  v45 = 0LL;
  Bcb = 0LL;
  v32 = 0;
  memset(v47, 0, 0x58uLL);
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v34 = 0;
  v33 = 0;
  v31 = 0;
  v37 = 0;
  v7 = a2[23];
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v50 = v9;
  if ( v9 )
  {
    v38 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v39 = v10;
    v36 = *(_QWORD *)(v9 + 168);
    v11 = *(_DWORD *)(v38 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_97;
    v12 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v39 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
  {
LABEL_97:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130632LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_106;
    v28 = 4130638LL;
    goto LABEL_105;
  }
  if ( v39 && (*(_DWORD *)(v39 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130650LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130651LL);
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v38 + 778) < 2u )
  {
    v24 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130665LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_130;
    v29 = 4130671LL;
    goto LABEL_129;
  }
  v13 = *(unsigned int *)(v7 + 8);
  v42 = *(_DWORD *)(v7 + 8);
  if ( !*(_DWORD *)(v7 + 16) )
  {
    v14 = (PVOID)a2[3];
    if ( v14 )
      goto LABEL_11;
    v13 = a2[1];
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
        v14 = *(PVOID *)(v13 + 24);
      else
        v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !v14 )
      {
        v24 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4130717LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, v6, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4130718LL);
        return v24;
      }
LABEL_11:
      a2[7] = 0LL;
      *(_DWORD *)(a1 + 12) |= 1u;
      v46 = v36 + 320;
      if ( !*(_QWORD *)(v36 + 320) && (*(_DWORD *)(v36 + 4) & 8) != 0 && (*(_DWORD *)(v36 + 176) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v15 = 4130769LL;
LABEL_16:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, v15);
          goto LABEL_17;
        }
        goto LABEL_17;
      }
      LOBYTE(v5) = 1;
      NtfsAcquireSharedVcb(a1, v38, v5);
      v31 = 1;
      NtfsAcquireSharedFcb(a1, v36, v50, 0);
      v34 = 1;
      if ( *(int *)(v39 + 4) >= 0 )
      {
        v35 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v7 + 48), 0, 0, BugCheckOnFailure);
        if ( v35 < 0 )
          goto LABEL_18;
        v13 = *(_QWORD *)(v39 + 80);
        if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v17 = 1, !*(_DWORD *)(v13 + 36)) )
          v17 = 0;
        v37 = v17;
      }
      v18 = *(_DWORD *)(v50 + 496);
      if ( (v18 & 0x10000) != 0 )
        v19 = -1073741202;
      else
        v19 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v35 = v19;
      if ( v19 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v19 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, 4130805LL);
        goto LABEL_18;
      }
      v13 = *(unsigned int *)(v36 + 4);
      if ( (v13 & 1) == 0 )
      {
        v20 = (_DWORD *)v36;
        if ( TxfUseCurrentFileInfo(a1, v36, 0, 0LL) )
        {
          NtfsReleaseVcb(a1, v38);
          v31 = 0;
          v43 = (_DWORD *)v36;
          goto LABEL_30;
        }
        LODWORD(v50) = 0;
        v41 = 0;
        TxfGetTransFileInfo(v36, &v50, &v41);
        if ( (v50 & 0x400) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_17;
          v15 = 4130843LL;
          goto LABEL_16;
        }
        v23 = *(_QWORD *)(*(_QWORD *)v46 + 48LL);
        if ( v23 && (v20 = *(_DWORD **)(v23 + 8)) != 0LL && (v20[44] & 0x400) != 0 )
        {
          v45 = v20;
          NtfsAcquireSharedFcb(a1, (__int64)v20, 0LL, 0);
          v33 = 1;
          v43 = v20;
          if ( (v20[1] & 1) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_49;
            v22 = 4130876LL;
            goto LABEL_48;
          }
        }
        else
        {
          v20 = (_DWORD *)v36;
          v43 = (_DWORD *)v36;
          NtfsReleaseVcb(a1, v38);
          v31 = 0;
        }
LABEL_30:
        v32 = 1;
        if ( NtfsLookupInFileRecord(a1, (__int64)v20, v20 + 2, 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v47) )
        {
          NtfsMapAttributeValue(a1, (int)v20, &ReparseBuffer, &BufferLength, &Bcb, v47);
          v21 = BufferLength;
          v35 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
          if ( v35 >= 0 )
          {
            v13 = v42;
            if ( (unsigned int)v21 > v42 )
            {
              if ( v42 < 0x1C )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4131005LL);
                v35 = -1073741789;
                goto LABEL_18;
              }
              v35 = -2147483643;
              v21 = v42;
              BufferLength = v42;
            }
            memmove(v14, ReparseBuffer, v21);
            v16 = a2;
            a2[7] = v21;
LABEL_66:
            if ( v32 )
              NtfsCleanupAttributeContext(v13, v47);
            if ( v37 )
              TxfDereferenceForDefaultReader(v39);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            if ( v33 )
              NtfsReleaseFcbEx(a1, (__int64)v45, 0);
            if ( v34 )
              NtfsReleaseFcbEx(a1, v36, 0);
            if ( v31 )
              NtfsReleaseVcb(a1, v38);
            v24 = v35;
            if ( NtfsStatusDebugFlags )
            {
              v25 = v35 < 0;
              if ( !v35 )
              {
LABEL_89:
                LOBYTE(v4) = !v25;
                v26 = (unsigned __int64)v16;
LABEL_90:
                LOBYTE(v6) = 1;
                NtfsExtendedCompleteRequestInternal(a1, v26, v24, v6, v4);
                return v24;
              }
              if ( v35 != 294
                && (unsigned int)(v35 - 298) > 1
                && (unsigned int)v35 < 0xFFFFFFED
                && (unsigned int)(v35 + 2147483643) > 1
                && v35 != -1073741802
                && v35 != -1073741608
                && v35 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v35, 4131096LL);
              }
            }
            v25 = v35 < 0;
            goto LABEL_89;
          }
LABEL_18:
          v16 = a2;
          goto LABEL_66;
        }
        if ( (v20[44] & 0x400) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130961, v6, (__int64)(v20 + 2), (__int64)v20, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F0891LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130961LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v20 + 8, (int)v43, 4130961LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          v15 = 4130968LL;
          goto LABEL_16;
        }
LABEL_17:
        v35 = -1073741195;
        goto LABEL_18;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_49:
        v35 = -1073741533;
        goto LABEL_18;
      }
      v22 = 4130815LL;
LABEL_48:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, v22);
      goto LABEL_49;
    }
    v24 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 4130727LL);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_130:
      v26 = (unsigned __int64)a2;
      goto LABEL_90;
    }
    v29 = 4130729LL;
LABEL_129:
    NtfsStatusTraceAndDebugInternal(a1, v24, v29);
    goto LABEL_130;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130692LL);
  if ( NtfsStatusDebugFlags )
  {
    v28 = 4130698LL;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v28);
  }
LABEL_106:
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
  return 3221225485LL;
}
