/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C010E110
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A8B0 (NtfsGetVcbFromIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C00180D0 (NtfsPostRequest.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E044 (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0154934 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C01A2BAC (NtfsPostSpecial.c)
 *     NtfsRegisterForKSR @ 0x1C0234720 (NtfsRegisterForKSR.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  _DWORD *v4; // r14
  __int64 v5; // r9
  __int64 v6; // rax
  char v7; // cl
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  unsigned int v12; // eax
  int ActivityIdIrp; // eax
  char *v14; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-E7h]
  int v21[2]; // [rsp+38h] [rbp-E0h] BYREF
  PVOID Context; // [rsp+40h] [rbp-D8h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-D0h]
  _IRP *v24; // [rsp+50h] [rbp-C8h]
  ULONG_PTR v25; // [rsp+58h] [rbp-C0h]
  _IRP *v26; // [rsp+60h] [rbp-B8h]
  _IRP *v27; // [rsp+68h] [rbp-B0h]
  _OWORD v28[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+90h] [rbp-88h]
  __int128 v30; // [rsp+98h] [rbp-80h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-70h]
  _BYTE Event[44]; // [rsp+B0h] [rbp-68h] BYREF
  int v33; // [rsp+DCh] [rbp-3Ch]
  int v34; // [rsp+E0h] [rbp-38h]
  __int64 v35; // [rsp+E4h] [rbp-34h]

  v24 = a2;
  v27 = a2;
  v26 = a2;
  memset(v28, 0, sizeof(v28));
  v29 = 0LL;
  *(_QWORD *)v21 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v25 = NtfsInitializeTopLevelIrp((__int64)v28, 0, VcbFromIrp);
  NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)v21);
  v4 = *(_DWORD **)v21;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v21, v25);
  if ( v4 )
    NtfsPreRequestProcessingExtend((__int64)v4, 0);
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_BYTE *)(v6 + 1);
  if ( v7 == 1 )
  {
    v12 = NtfsPostRequest(v4, (__int64)a2, 1, 0);
LABEL_24:
    v11 = v12;
    goto LABEL_41;
  }
  if ( v7 == 2 )
  {
    v12 = NtfsVerifyVolumeRequest((__int64)v4, (unsigned __int64)a2);
    goto LABEL_24;
  }
  v8 = *(_DWORD *)(v6 + 24);
  if ( v8 == 639040 || v8 == 639808 || (v9 = *((_QWORD *)a2 + 23), v8 == 640032) )
  {
    *(_DWORD *)(v6 - 64) = -1;
    *(_DWORD *)(v6 - 56) = -1;
    *(_DWORD *)(v6 - 48) = 0;
    v9 = *((_QWORD *)v24 + 23);
  }
  v10 = v9;
  if ( v8 == 590047 )
  {
    *(_DWORD *)(v9 - 64) = -1;
    *(_DWORD *)(v9 - 56) = -1;
    *(_DWORD *)(v9 - 48) = -1;
    v10 = *((_QWORD *)v24 + 23);
  }
  Context = 0LL;
  FileObject = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  switch ( *(_BYTE *)(v10 + 1) )
  {
    case 0:
      goto LABEL_13;
    case 1:
      if ( (dword_1C0094D50 & 0x4000000) != 0 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(a2, (char *)&v30 + 8);
        v14 = (char *)&v30 + 8;
        if ( ActivityIdIrp < 0 )
          v14 = 0LL;
        *(_QWORD *)&v30 = v14;
      }
      v11 = NtfsMountVolume((int)v4);
      if ( !v11 )
      {
        LOBYTE(v15) = 1;
        TxfInitializeVolume(Context, v15);
        v16 = Context;
        if ( (*((_DWORD *)Context + 1) & 0x2000000) == 0 && *((_QWORD *)Context + 25) )
        {
          NtfsPostSpecial(0, (_DWORD)Context, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
          v16 = Context;
        }
        v17 = v16[1];
        if ( (v17 & 1) != 0 && (v17 & 0x800) == 0 )
        {
          v18 = *(_QWORD *)(*((_QWORD *)v16 + 31) + 16LL);
          if ( v18 )
          {
            if ( (*(_DWORD *)(v18 + 48) & 0x400000) != 0 )
              NtfsRegisterForKSR(DriverObject, v16, &NotificationEntry);
          }
        }
      }
      if ( FileObject )
      {
        *(_DWORD *)Event = 4194305;
        *(_QWORD *)&Event[24] = 0LL;
        *(_DWORD *)&Event[32] = -1;
        *(_QWORD *)&Event[36] = 1LL;
        v33 = 8;
        v34 = 16;
        v35 = 0x5300460054004ELL;
        FsRtlNotifyVolumeEventEx(FileObject, 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
        KeSetEvent((PRKEVENT)((char *)Context + 6680), 0, 0);
        ObfDereferenceObject(FileObject);
      }
      break;
    case 4:
LABEL_13:
      v11 = NtfsUserFsRequest((_DWORD)v4, a2);
      break;
    default:
      v11 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181124LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v21, 3221225488LL, 1181125LL);
      LOBYTE(v5) = v26 != 0LL;
      NtfsExtendedCompleteRequestInternal(*(__int64 *)v21, (unsigned __int64)a2, -1073741808, v5, 0);
      break;
  }
LABEL_41:
  KeLeaveCriticalRegion();
  return v11;
}
