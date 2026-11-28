/*
 * XREFs of NtfsReadMftRecord @ 0x1C00DD800
 * Callers:
 *     NtfsQueryMftRecord @ 0x1C00021A8 (NtfsQueryMftRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00D5388 (NtfsTryOpenFcb.c)
 *     NtfsReadFileRecord @ 0x1C00DD430 (NtfsReadFileRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1790 (NtfsRetrieveOtherFileName.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0246800 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x1C004BFA4 (McTemplateK0pddt_EtwWriteTransfer.c)
 *     NtfsReadMftExceptionFilter @ 0x1C004C0F4 (NtfsReadMftExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckFileRecord @ 0x1C00DDCA0 (NtfsCheckFileRecord.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C0129D14 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReadMftRecord(
        __int64 a1,
        LARGE_INTEGER a2,
        _QWORD *a3,
        LARGE_INTEGER a4,
        int a5,
        char a6,
        PVOID *Bcb,
        PVOID *Buffer)
{
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // r9
  PVOID v14; // rdx
  PVOID v15; // rcx
  _DWORD *v16; // rdi
  __int64 v17; // rdi
  _OWORD *v18; // rax
  const GUID *v19; // r8
  _OWORD *ActivityIdThread; // rax
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER v22; // [rsp+68h] [rbp-A0h]
  void *Src; // [rsp+70h] [rbp-98h]
  __int64 v24; // [rsp+78h] [rbp-90h]
  LARGE_INTEGER Lsn; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER v26[8]; // [rsp+88h] [rbp-80h] BYREF

  v24 = a1;
  v26[1] = a2;
  v26[2].QuadPart = (LONGLONG)a3;
  v26[3] = a4;
  v26[4].QuadPart = (LONGLONG)Buffer;
  Src = 0LL;
  Lsn.QuadPart = 0LL;
  LODWORD(v21) = 0;
  *Bcb = 0LL;
  v22.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2.QuadPart + 492);
  v11 = *(unsigned int *)(a2.QuadPart + 360);
  v26[0] = v22;
  v12 = *(_QWORD *)(a2.QuadPart + 48);
  if ( v22.QuadPart < 0 || v22.QuadPart + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329193,
      a4.LowPart,
      *(_QWORD *)(v12 + 168) + 8LL,
      *(_QWORD *)(v12 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000505E9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329193LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 329193LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v12 + 264), v26, v11, 1u, Bcb, Buffer) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329220LL);
  v14 = (PVOID)(16LL << *(_BYTE *)(a2.QuadPart + 492));
  v15 = *(PVOID *)(*(_QWORD *)(a2.QuadPart + 56) + 32LL);
  if ( (__int64)v15 >= (__int64)v14 )
    v15 = (PVOID)(16LL << *(_BYTE *)(a2.QuadPart + 492));
  if ( v22.QuadPart < (__int64)v15 )
  {
    v15 = *Buffer;
    if ( *(_DWORD *)*Buffer != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225534LL, 1507744LL);
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507744LL);
    }
  }
  LOBYTE(v15) = 0;
  if ( (a6 & 8) != 0 )
  {
    v14 = *Buffer;
    if ( (*((_BYTE *)*Buffer + 22) & 1) != 0 )
      NtfsCheckFileRecord(a1, 1, (__int64)&v21);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    memset(&v26[5], 0, 24);
    v17 = *((_QWORD *)*Buffer + 4);
    if ( !v17 )
      LODWORD(v17) = *(_DWORD *)a3;
    if ( a1 && (v18 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      *(_OWORD *)&v26[6].LowPart = *v18;
      v26[5].QuadPart = (LONGLONG)&v26[6];
      v19 = (const GUID *)&v26[6];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15, v14);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v26[6].LowPart = *ActivityIdThread;
        v19 = (const GUID *)&v26[6];
        v26[5].QuadPart = (LONGLONG)&v26[6];
      }
      else
      {
        v19 = 0LL;
        v26[5].QuadPart = 0LL;
      }
    }
    McTemplateK0pddt_EtwWriteTransfer((__int64)v15, (__int64)v14, v19, v13, v17, *(_DWORD *)a3, 0);
  }
  if ( *(_DWORD *)(a2.QuadPart + 256) )
  {
    v16 = *Buffer;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 28) - 3) > 1u
      && *(_DWORD *)(a1 + 288) < 4u
      && *((unsigned __int16 *)v16 + 10) > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8)
      && v16[11] == *(_DWORD *)a3 )
    {
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = CcRemapBcb(*Bcb);
      *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 288))++ + 296) = v16;
    }
  }
}
