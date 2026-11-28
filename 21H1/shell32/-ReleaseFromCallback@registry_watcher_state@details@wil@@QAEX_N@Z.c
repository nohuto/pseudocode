/*
 * XREFs of ?ReleaseFromCallback@registry_watcher_state@details@wil@@QAEX_N@Z @ 0x69D0B362
 * Callers:
 *     ?callback@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x69D0B9F0 (-callback@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_state@de.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QAEPAXI@Z @ 0x69D09331 (--_Gregistry_watcher_state@details@wil@@QAEPAXI@Z.c)
 *     ?close_reset@?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_RTL_SRWLOCK@@@Z @ 0x69D0BA79 (-close_reset@-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRWLockExclusive@@YGX0@ZU-$.c)
 */

void __thiscall wil::details::registry_watcher_state::ReleaseFromCallback(
        wil::details::registry_watcher_state *this,
        bool a2)
{
  char *v3; // edi
  _TP_WAIT *v4; // eax
  unsigned int v5; // ecx
  void (__stdcall *v6)(PSRWLOCK); // [esp+8h] [ebp-Ch] BYREF
  char *v7; // [esp+Ch] [ebp-8h] BYREF

  v3 = (char *)this + 92;
  AcquireSRWLockExclusive((PSRWLOCK)this + 23);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 22, 0xFFFFFFFF) )
  {
    if ( a2 )
      SetThreadpoolWait(*((PTP_WAIT *)this + 20), *((HANDLE *)this + 19), 0);
    if ( v3 )
    {
      v7 = v3;
      v6 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
    }
  }
  else
  {
    v4 = (_TP_WAIT *)*((_DWORD *)this + 20);
    *((_DWORD *)this + 20) = 0;
    CloseThreadpoolWait(v4);
    if ( v3 )
      wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>::close_reset(v3);
    if ( this )
      wil::details::registry_watcher_state::`scalar deleting destructor'(this, v5);
  }
}
