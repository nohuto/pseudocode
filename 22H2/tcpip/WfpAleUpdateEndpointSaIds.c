/*
 * XREFs of WfpAleUpdateEndpointSaIds @ 0x1C0132C10
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C02395C4 (IPSecSendSideAleProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0241B04 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleHandleQueryAbort @ 0x1C01326F8 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleUpdateEndpointSaIds(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 Abort; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Abort = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 || *(_QWORD *)(a1 + 184) == a2 && *(_QWORD *)(a1 + 192) == a3 )
    return Abort;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v9 = *(_QWORD *)(a1 + 184);
  if ( v9 != a2 )
  {
    if ( v9 && (*(_DWORD *)(a1 + 168) & 0x200) != 0 && (*(_DWORD *)(a1 + 248) & 2) != 0 )
    {
LABEL_10:
      Abort = WfpAleHandleQueryAbort(a1);
      if ( !Abort )
        Abort = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleUpdateEndpointSaIds", -1073741790);
      goto LABEL_19;
    }
    *(_QWORD *)(a1 + 184) = a2;
  }
  v11 = *(_QWORD *)(a1 + 192);
  if ( v11 != a3 )
  {
    if ( v11 && (*(_DWORD *)(a1 + 168) & 0x200) != 0 && (*(_DWORD *)(a1 + 248) & 4) != 0 )
      goto LABEL_10;
    *(_QWORD *)(a1 + 192) = a3;
  }
  *(_OWORD *)(a1 + 200) = *a4;
LABEL_19:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( Abort )
    WfpReportError(Abort, (int)"WfpAleUpdateEndpointSaIds");
  return Abort;
}
