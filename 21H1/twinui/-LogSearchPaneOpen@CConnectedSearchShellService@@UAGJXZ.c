/*
 * XREFs of ?LogSearchPaneOpen@CConnectedSearchShellService@@UAGJXZ @ 0x101FB4B0
 * Callers:
 *     <none>
 * Callees:
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z @ 0x1020F6D2 (-SetBatchingMode@CUploadQueueManager@@QAEJ_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogSearchPaneOpen(CConnectedSearchShellService *this)
{
  int result; // eax
  unsigned __int64 v2; // rax
  _FILETIME SystemTimeAsFileTime; // [esp+4h] [ebp-Ch] BYREF
  bool v4; // [esp+Fh] [ebp-1h] BYREF

  result = CConnectedSearchShellService::_EnsureLoggerInitialized(
             (CConnectedSearchShellService *)((char *)this - 52),
             &v4);
  if ( result >= 0 && !v4 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 33);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v2 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710;
    *((_BYTE *)this + 208) = 0;
    *((_DWORD *)this + 53) = v2 - 817260544;
    *((_DWORD *)this + 54) = __CFADD__((_DWORD)v2, -817260544) + HIDWORD(v2) - 2712;
    if ( this != (CConnectedSearchShellService *)-132 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 33);
    return CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 62), 1);
  }
  return result;
}
