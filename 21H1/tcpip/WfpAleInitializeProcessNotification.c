/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x1C0141938
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F600 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C014187C (WfpAleCaptureKnownProcessFileName.c)
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  __int64 inserted; // rbx
  _SLIST_ENTRY *ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  _SLIST_ENTRY *Buffer; // rsi
  unsigned int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  _UNICODE_STRING v14; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v14, &v15);
  v2 = v15;
  inserted = v1;
  if ( v1
    || (ProcessId = (_SLIST_ENTRY *)PsGetProcessId(systemProcess),
        (inserted = WfpAleInsertProcessInformation((_SLIST_ENTRY *)systemProcess, ProcessId, v14.Buffer, 0LL, v2, 0LL)) != 0)
    || (ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL),
        ProcessNotifyRoutineEx2 < 0)
    && (inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2)) != 0 )
  {
    Buffer = (_SLIST_ENTRY *)v14.Buffer;
    if ( v14.Buffer )
    {
      if ( v2 )
      {
        v8 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v9 = *(_DWORD *)v15 - 1;
        if ( v8 < *(_DWORD *)v15 )
          v9 = v8;
        v10 = v9;
        v11 = *(_QWORD *)(v15 + 32);
        v12 = *(_QWORD *)(v11 + 8 * v10);
        if ( !*(_BYTE *)(v12 + 112) )
          PplpLazyInitializeLookasideList(v15, *(_QWORD *)(v11 + 8 * v10));
        ++*(_DWORD *)(v12 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, Buffer);
        }
        else
        {
          ++*(_DWORD *)(v12 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v12 + 56))(Buffer, v12);
        }
      }
      else
      {
        WfpPoolFree((void **)&v14.Buffer);
      }
    }
    if ( inserted )
      WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  }
  return inserted;
}
