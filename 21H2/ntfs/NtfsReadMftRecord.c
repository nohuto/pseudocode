/*
 * XREFs of NtfsReadMftRecord @ 0x1C00EA890
 * Callers:
 *     NtfsQueryMftRecord @ 0x1C002A650 (NtfsQueryMftRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E2BF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00EA4C0 (NtfsReadFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAddToFileRecordCache @ 0x1C0003060 (NtfsAddToFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1755290937__private_IsEnabledDeviceUsage @ 0x1C0035550 (Feature_1755290937__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x1C004D654 (McTemplateK0pddt_EtwWriteTransfer.c)
 *     NtfsReadMftExceptionFilter @ 0x1C004D7A4 (NtfsReadMftExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsCheckFileRecord @ 0x1C00EADC0 (NtfsCheckFileRecord.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsReadMftRecord(
        __int64 a1,
        LARGE_INTEGER a2,
        int *a3,
        LARGE_INTEGER a4,
        int a5,
        char a6,
        PVOID *Bcb,
        PVOID *Buffer)
{
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 v12; // r9
  PVOID v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  int *v16; // rdi
  __int64 v17; // r15
  _OWORD *v18; // rax
  const GUID *v19; // r8
  _OWORD *ActivityIdThread; // rax
  int IsEnabledDeviceUsage; // eax
  char v23; // [rsp+6Ch] [rbp-D4h]
  PVOID v24; // [rsp+78h] [rbp-C8h]
  int *v25; // [rsp+80h] [rbp-C0h]
  __int64 v26; // [rsp+88h] [rbp-B8h] BYREF
  LARGE_INTEGER v27; // [rsp+90h] [rbp-B0h]
  void *Src; // [rsp+98h] [rbp-A8h]
  PVOID *v29; // [rsp+A0h] [rbp-A0h]
  __int64 v30; // [rsp+A8h] [rbp-98h]
  LARGE_INTEGER Lsn; // [rsp+B0h] [rbp-90h]
  LARGE_INTEGER v32; // [rsp+B8h] [rbp-88h]
  LARGE_INTEGER v33[8]; // [rsp+C0h] [rbp-80h] BYREF

  v32 = a4;
  v25 = a3;
  v30 = a1;
  v33[1] = a2;
  v33[2].QuadPart = (LONGLONG)a3;
  v33[3] = a4;
  v29 = Bcb;
  v33[4].QuadPart = (LONGLONG)Buffer;
  Src = 0LL;
  v24 = 0LL;
  Lsn.QuadPart = 0LL;
  LODWORD(v26) = 0;
  v23 = 0;
  *Bcb = 0LL;
  v27.QuadPart = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2.QuadPart + 492);
  v10 = *(unsigned int *)(a2.QuadPart + 360);
  v33[0] = v27;
  v11 = *(_QWORD *)(a2.QuadPart + 48);
  if ( v27.QuadPart < 0 || v27.QuadPart + v10 > *(_QWORD *)(v11 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329193,
      a4.LowPart,
      *(_QWORD *)(v11 + 168) + 8LL,
      *(_QWORD *)(v11 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000505E9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329193LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 329193LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v11 + 264), v33, v10, 1u, Bcb, Buffer) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329220LL);
  v13 = (PVOID)(16LL << *(_BYTE *)(a2.QuadPart + 492));
  v14 = *(_QWORD *)(a2.QuadPart + 56);
  v15 = *(_QWORD *)(v14 + 32);
  if ( v15 < (__int64)v13 )
    v13 = *(PVOID *)(v14 + 32);
  if ( v27.QuadPart < (__int64)v13 )
  {
    v15 = (__int64)*Buffer;
    if ( *(_DWORD *)*Buffer != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225534LL, 1507746LL);
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507746LL);
    }
  }
  LOBYTE(v15) = 0;
  if ( (a6 & 8) != 0 && (v13 = *Buffer, (*((_BYTE *)*Buffer + 22) & 1) != 0) )
  {
    v16 = v25;
    NtfsCheckFileRecord(a1, 1, (__int64)&v26);
    v15 = (unsigned int)Feature_1755290937__private_IsEnabledDeviceUsage() != 0;
    v23 = v15;
  }
  else
  {
    v16 = v25;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    memset(&v33[5], 0, 24);
    v17 = *((_QWORD *)*Buffer + 4);
    if ( !v17 )
      LODWORD(v17) = *v16;
    if ( a1 && (v18 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      *(_OWORD *)&v33[6].LowPart = *v18;
      v33[5].QuadPart = (LONGLONG)&v33[6];
      v19 = (const GUID *)&v33[6];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v33[6].LowPart = *ActivityIdThread;
        v19 = (const GUID *)&v33[6];
        v33[5].QuadPart = (LONGLONG)&v33[6];
      }
      else
      {
        v19 = 0LL;
        v33[5].QuadPart = 0LL;
      }
    }
    McTemplateK0pddt_EtwWriteTransfer(v15, (__int64)v13, v19, v12, v17, *v16, 0);
  }
  IsEnabledDeviceUsage = Feature_1755290937__private_IsEnabledDeviceUsage();
  if ( !IsEnabledDeviceUsage || v23 )
  {
    if ( *(_DWORD *)(a2.QuadPart + 256) )
      LOBYTE(IsEnabledDeviceUsage) = NtfsAddToFileRecordCache(a1, *v16, *Bcb, (__int64)*Buffer);
  }
  return IsEnabledDeviceUsage;
}
