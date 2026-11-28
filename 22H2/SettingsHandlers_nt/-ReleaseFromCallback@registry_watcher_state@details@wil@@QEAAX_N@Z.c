/*
 * XREFs of ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z @ 0x1801B73E4
 * Callers:
 *     ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1801B7520 (-callback@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@d.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000F0B0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x1801B7988 (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::registry_watcher_state::ReleaseFromCallback(
        wil::details::registry_watcher_state *this,
        char a2)
{
  RTL_SRWLOCK *v4; // rsi
  _TP_WAIT *v5; // rcx
  void *v6; // rdx
  DWORD LastError; // ebx
  _TP_WAIT *v8; // rcx
  wil::details *v9; // rcx
  HKEY v10; // rcx
  __int64 v11; // rcx

  v4 = (RTL_SRWLOCK *)((char *)this + 152);
  AcquireSRWLockExclusive((PSRWLOCK)this + 19);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 37, 0xFFFFFFFF) == 1 )
  {
    v5 = (_TP_WAIT *)*((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = 0LL;
    CloseThreadpoolWait(v5);
    if ( v4 )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(v4);
      SetLastError(LastError);
    }
    if ( this )
    {
      v8 = (_TP_WAIT *)*((_QWORD *)this + 17);
      if ( v8 )
        wil::details::DestroyThreadPoolWait<0>::Destroy(v8);
      v9 = (wil::details *)*((_QWORD *)this + 16);
      if ( v9 )
        wil::details::CloseHandle(v9, v6);
      v10 = (HKEY)*((_QWORD *)this + 15);
      if ( v10 )
        RegCloseKey(v10);
      v11 = *((_QWORD *)this + 14);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
      operator delete(this);
    }
  }
  else
  {
    if ( a2 )
      SetThreadpoolWait(*((PTP_WAIT *)this + 17), *((HANDLE *)this + 16), 0LL);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
