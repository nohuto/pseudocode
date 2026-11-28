/*
 * XREFs of NtfsFsdSetInformation @ 0x1C00EF3A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000E190 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D4AF8 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C0210634 (NtfsCommonSetInformationOnNewStack.c)
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rdi
  int v5; // r12d
  char v6; // r14
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r13
  BOOLEAN IsOperationSynchronous; // al
  __int64 v10; // rax
  unsigned int v11; // eax
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-88h] BYREF
  struct _KEVENT v14; // [rsp+50h] [rbp-78h] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v16; // [rsp+88h] [rbp-40h]
  PVOID Context; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 HighLimit; // [rsp+E8h] [rbp+20h] BYREF

  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v3 = 0;
  v4 = 0LL;
  Context = 0LL;
  v5 = 0;
  memset(&v14, 0, sizeof(v14));
  v6 = 0;
  KeInitializeEvent(&v14, NotificationEvent, 0);
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v8 = NtfsInitializeTopLevelIrp((__int64)v15, 0, VcbFromIrp);
  LowLimit[1] = v8;
  do
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
      {
        v6 = 1;
        NtfsCheckpointForLogFileFull(v4);
        if ( (unsigned int)++v5 >= 2 )
          v4[1] |= 0x10u;
      }
      else if ( v3 == -1073741608 )
      {
        v6 = 1;
      }
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)&Context);
      v4 = Context;
      NtfsUpdateIrpContextWithTopLevel((__int64)Context, v8);
    }
    if ( v4 )
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    if ( !v6 )
    {
      v10 = *((_QWORD *)a2 + 23);
      if ( *(_DWORD *)(v10 + 16) == 20 )
        *(_QWORD *)(v10 - 64) = -1LL;
    }
    *((_QWORD *)v4 + 26) = &v14;
    HighLimit = 0LL;
    LowLimit[0] = 0LL;
    IoGetStackLimits(LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit[0] <= 0x3000 )
      v11 = NtfsCommonSetInformationOnNewStack(v4, a2);
    else
      v11 = NtfsCommonSetInformation(v4);
    v3 = v11;
    if ( v11 == 871 )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) &= ~1u;
      NtfsWaitForOplockCompletionEvent((__int64)v4, a2, 0LL, &v14, 1, 0);
    }
  }
  while ( v3 == -1073741432 || v3 == -1073741608 || v3 == 871 );
  KeLeaveCriticalRegion();
  return v3;
}
