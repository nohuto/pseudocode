/*
 * XREFs of ?LogPerfRequestSent@CConnectedSearchShellService@@UAGJXZ @ 0x101FAB10
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z @ 0x1020F6D2 (-SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfRequestSent(void *ecx0, CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rax
  int v3; // esi
  bool v5; // [esp+Fh] [ebp-15h] BYREF
  _BYTE v6[8]; // [esp+10h] [ebp-14h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-Ch] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfRequestSentEventEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  AcquireSRWLockExclusive((PSRWLOCK)this + 33);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
  *((_DWORD *)this + 39) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 817260544;
  *((_DWORD *)this + 40) = __CFADD__((_DWORD)v2, -817260544) + HIDWORD(v2) - 2712;
  if ( this != (CConnectedSearchShellService *)-132 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
  v3 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)((char *)this - 52), &v5);
  if ( v3 >= 0 && !v5 )
    v3 = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 62), 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfRequestSentEventExit,
      v3);
  return v3;
}
