/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C0217B6C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsReleaseAllResources @ 0x1C0022048 (NtfsReleaseAllResources.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     McTemplateK0sjqzr2ii_EtwWriteTransfer @ 0x1C004A864 (McTemplateK0sjqzr2ii_EtwWriteTransfer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRepairGetVolumeId @ 0x1C0154A7C (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsInitializeUsnJournal @ 0x1C0194A60 (NtfsInitializeUsnJournal.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01A1884 (NtfsFillVcbVolumeGuid.c)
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
  __int64 v14; // rcx
  int ActivityIdIrp; // eax
  _OWORD *v16; // rcx
  _OWORD *ActivityIdThread; // rax
  USHORT Length; // cx
  const GUID *v19; // rsi
  int v20; // edi
  const char *ProcessImageFileName; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  _BYTE v25[3]; // [rsp+51h] [rbp-B7h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-B4h]
  _DWORD *v27; // [rsp+58h] [rbp-B0h]
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  PEPROCESS CurrentProcess; // [rsp+78h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-88h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  unsigned __int64 v35; // [rsp+A0h] [rbp-68h]
  _OWORD v36[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v37[2]; // [rsp+C8h] [rbp-40h] BYREF

  v27 = a1;
  CurrentProcess = (PEPROCESS)a2;
  v35 = a2;
  v4 = 0;
  v26 = 0;
  v28 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  *(_OWORD *)v37 = 0LL;
  a1[3] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v28, v36, (__int64)&v30, (__int64)&v29, 1);
  if ( v29 && (*(_WORD *)(v29 + 104) & 0x200) != 0 )
  {
    v7 = v28;
    if ( (*(_DWORD *)(v28 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1189253LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1189254LL;
      goto LABEL_81;
    }
    if ( !*(_QWORD *)(v28 + 96) )
    {
      v8 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226140LL, 1189259LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1189260LL;
      goto LABEL_81;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189268LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1189269LL;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v28, 1);
    v10 = *(_DWORD *)(v7 + 4);
    if ( (v10 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 1189285LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1189285LL);
    }
    if ( (v10 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226167LL, 1189294LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1189294LL);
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1189312LL);
      v26 = -1073741592;
      v7 = v28;
      goto LABEL_33;
    }
    *(_OWORD *)v37 = *v11;
LABEL_33:
    NtfsInitializeUsnJournal((__int64)a1, v7, 1, 0, (__int64)v37);
    v30 = *(_QWORD *)(v7 + 1896);
    v33 = v30;
    v29 = *(_QWORD *)(v7 + 1904);
    v34 = v29;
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
      v26 = v4;
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        a1[3] &= ~0x10000u;
        NtfsReleaseVcb((__int64)a1, v7);
        if ( v4 >= 0 )
        {
          memset((char *)v36 + 8, 0, 24);
          v25[0] = 0;
          DestinationString = 0LL;
          CurrentProcess = IoGetCurrentProcess();
          if ( v4 == 259 || !a2 )
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14);
            if ( ActivityIdThread )
            {
              v36[1] = *ActivityIdThread;
              *((_QWORD *)&v36[0] + 1) = &v36[1];
            }
            else
            {
              *((_QWORD *)&v36[0] + 1) = 0LL;
            }
          }
          else
          {
            ActivityIdIrp = IoGetActivityIdIrp(a2, &v36[1]);
            v16 = &v36[1];
            if ( ActivityIdIrp < 0 )
              v16 = 0LL;
            *((_QWORD *)&v36[0] + 1) = v16;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v7 + 2168))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v7 + 2168)) )
          {
            NtfsFillVcbVolumeGuid((__int64)a1);
          }
          NtfsRepairGetVolumeId((__int64)a1, v7, 0, (__int64)&DestinationString, v25);
          Length = DestinationString.Length;
          if ( !DestinationString.Length )
          {
            RtlInitUnicodeString(&DestinationString, L"??");
            Length = DestinationString.Length;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            v19 = (const GUID *)*((_QWORD *)&v36[0] + 1);
            v20 = Length >> 1;
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0sjqzr2ii_EtwWriteTransfer(
              v23,
              v22,
              v19,
              ProcessImageFileName,
              v7 + 7864,
              v20,
              (__int64)DestinationString.Buffer,
              v30,
              v29);
          }
          if ( v25[0] )
            ExFreePoolWithTag(DestinationString.Buffer, 0);
        }
        v8 = v26;
        if ( NtfsStatusDebugFlags
          && v26 != 294
          && v26
          && v26 - 298 > 1
          && v26 < 0xFFFFFFED
          && v26 != -1073741802
          && v26 + 2147483643 > 1
          && v26 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v26, 1189488LL);
        }
        LOBYTE(v13) = v35 != 0;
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
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1189247LL);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1189248LL;
    goto LABEL_81;
  }
  return v8;
}
