/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C0213EF4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsReleaseAllResources @ 0x1C000F08C (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     McTemplateK0sjqzr2ii_EtwWriteTransfer @ 0x1C00491B4 (McTemplateK0sjqzr2ii_EtwWriteTransfer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0154934 (NtfsCheckpointForLogFileFull.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0188D6C (NtfsFillVcbVolumeGuid.c)
 *     NtfsInitializeUsnJournal @ 0x1C019497C (NtfsInitializeUsnJournal.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(_DWORD *a1, unsigned __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r13
  unsigned int v8; // ebx
  __int64 v9; // r8
  int v10; // eax
  _OWORD *v11; // rcx
  char v12; // di
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  int ActivityIdIrp; // eax
  _OWORD *v17; // rcx
  _OWORD *ActivityIdThread; // rax
  USHORT Length; // cx
  const GUID *v20; // rsi
  int v21; // edi
  const char *ProcessImageFileName; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _BYTE v26[3]; // [rsp+51h] [rbp-B7h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-B4h]
  _DWORD *v28; // [rsp+58h] [rbp-B0h]
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  PEPROCESS CurrentProcess; // [rsp+78h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-88h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h]
  __int64 v35; // [rsp+98h] [rbp-70h]
  unsigned __int64 v36; // [rsp+A0h] [rbp-68h]
  _OWORD v37[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v38[2]; // [rsp+C8h] [rbp-40h] BYREF

  v28 = a1;
  CurrentProcess = (PEPROCESS)a2;
  v36 = a2;
  v4 = 0;
  v27 = 0;
  v29 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  *(_OWORD *)v38 = 0LL;
  a1[3] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v29, v37, (__int64)&v31, (__int64)&v30, 1);
  if ( v30 && (*(_WORD *)(v30 + 104) & 0x200) != 0 )
  {
    v7 = v29;
    if ( (*(_DWORD *)(v29 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1189252LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1189253LL;
      goto LABEL_81;
    }
    if ( !*(_QWORD *)(v29 + 96) )
    {
      v8 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226140LL, 1189258LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1189259LL;
      goto LABEL_81;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189267LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1189268LL;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v29, 1);
    v10 = *(_DWORD *)(v7 + 4);
    if ( (v10 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 1189284LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1189284LL);
    }
    if ( (v10 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226167LL, 1189293LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1189293LL);
    }
    v11 = *(_OWORD **)(v5 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v11, *(unsigned int *)(v5 + 16), 4u);
      v11 = *(_OWORD **)(v5 + 32);
    }
    else if ( v11 != (_OWORD *)(((unsigned __int64)v11 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v4 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1189311LL);
      v27 = -1073741592;
      v7 = v29;
      goto LABEL_33;
    }
    *(_OWORD *)v38 = *v11;
LABEL_33:
    NtfsInitializeUsnJournal(a1, v7, 1, 0, (__int64)v38);
    v31 = *(_QWORD *)(v7 + 1896);
    v34 = v31;
    v30 = *(_QWORD *)(v7 + 1904);
    v35 = v30;
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseAllResources((__int64)a1);
    NtfsReleaseVcb((__int64)a1, v7);
    v12 = 0;
    a1[3] |= 0x10000u;
    while ( 1 )
    {
      if ( (v4 == -1073741432 || v4 == -1073741608) && v12 )
      {
        NtfsReleaseVcb((__int64)a1, v7);
        v12 = 0;
      }
      if ( v4 == -1073741432 )
        break;
      if ( v4 == -1073741608 )
        goto LABEL_41;
LABEL_43:
      if ( !v12 )
      {
        NtfsAcquireExclusiveVcb((__int64)a1, v7, 1);
        v12 = 1;
      }
      v4 = NtfsFlushVolume(a1, v7, 0x20u);
      v27 = v4;
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        a1[3] &= ~0x10000u;
        NtfsReleaseVcb((__int64)a1, v7);
        if ( v4 >= 0 )
        {
          memset((char *)v37 + 8, 0, 24);
          v26[0] = 0;
          DestinationString = 0LL;
          CurrentProcess = IoGetCurrentProcess();
          if ( v4 == 259 || !a2 )
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15, v14);
            if ( ActivityIdThread )
            {
              v37[1] = *ActivityIdThread;
              *((_QWORD *)&v37[0] + 1) = &v37[1];
            }
            else
            {
              *((_QWORD *)&v37[0] + 1) = 0LL;
            }
          }
          else
          {
            ActivityIdIrp = IoGetActivityIdIrp(a2, &v37[1]);
            v17 = &v37[1];
            if ( ActivityIdIrp < 0 )
              v17 = 0LL;
            *((_QWORD *)&v37[0] + 1) = v17;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v7 + 2168))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v7 + 2168)) )
          {
            NtfsFillVcbVolumeGuid((__int64)a1);
          }
          NtfsRepairGetVolumeId((__int64)a1, v7, 0, (__int64)&DestinationString, v26);
          Length = DestinationString.Length;
          if ( !DestinationString.Length )
          {
            RtlInitUnicodeString(&DestinationString, L"??");
            Length = DestinationString.Length;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            v20 = (const GUID *)*((_QWORD *)&v37[0] + 1);
            v21 = Length >> 1;
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0sjqzr2ii_EtwWriteTransfer(
              v24,
              v23,
              v20,
              ProcessImageFileName,
              v7 + 7864,
              v21,
              (__int64)DestinationString.Buffer,
              v31,
              v30);
          }
          if ( v26[0] )
            ExFreePoolWithTag(DestinationString.Buffer, 0);
        }
        v8 = v27;
        if ( NtfsStatusDebugFlags
          && v27 != 294
          && v27
          && v27 - 298 > 1
          && v27 < 0xFFFFFFED
          && v27 != -1073741802
          && v27 + 2147483643 > 1
          && v27 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v27, 1189487LL);
        }
        LOBYTE(v13) = v36 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, v13, (v8 & 0x80000000) == 0);
        return v8;
      }
    }
    NtfsCheckpointForLogFileFull((__int64)a1);
LABEL_41:
    if ( a1 )
      NtfsPreRequestProcessingExtend((__int64)a1, v4);
    goto LABEL_43;
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1189246LL);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1189247LL;
    goto LABEL_81;
  }
  return v8;
}
