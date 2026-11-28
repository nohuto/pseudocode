/*
 * XREFs of ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801AF4CC (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801C56B4 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSearchPaneOpen(CConnectedSearchShellService *this)
{
  __int64 result; // rax
  _FILETIME v3; // kr00_8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v5; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+18h] BYREF

  result = CConnectedSearchShellService::_EnsureLoggerInitialized(
             (CConnectedSearchShellService *)((char *)this - 104),
             (bool *)&SystemTimeAsFileTime);
  if ( (int)result >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 28);
    v6 = (RTL_SRWLOCK *)((char *)this + 224);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v5 = SystemTimeAsFileTime;
    v3 = SystemTimeAsFileTime;
    *((_BYTE *)this + 328) = 0;
    *((_QWORD *)this + 42) = *(unsigned __int64 *)&v3 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
    return CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 49), 1);
  }
  return result;
}
