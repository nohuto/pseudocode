/*
 * XREFs of ?Release@registry_watcher_state@details@wil@@QAEXXZ @ 0x69D0B2F7
 * Callers:
 *     ?delete_registry_watcher_state@details@wil@@YGXPAUregistry_watcher_state@12@@Z @ 0x69D0BAC0 (-delete_registry_watcher_state@details@wil@@YGXPAUregistry_watcher_state@12@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QAEPAXI@Z @ 0x69D09331 (--_Gregistry_watcher_state@details@wil@@QAEPAXI@Z.c)
 *     ?close_reset@?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_RTL_SRWLOCK@@@Z @ 0x69D0BA79 (-close_reset@-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRWLockExclusive@@YGX0@ZU-$.c)
 */

void __thiscall wil::details::registry_watcher_state::Release(wil::details::registry_watcher_state *this)
{
  char *v2; // esi
  unsigned int v3; // ecx
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-Ch] BYREF
  char *v5; // [esp+Ch] [ebp-8h] BYREF

  v2 = (char *)this + 92;
  AcquireSRWLockExclusive((PSRWLOCK)this + 23);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 22, 0xFFFFFFFF) )
    goto LABEL_6;
  if ( v2 )
    wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>::close_reset(v2);
  v2 = 0;
  if ( this )
  {
    wil::details::registry_watcher_state::`scalar deleting destructor'(this, v3);
LABEL_6:
    if ( v2 )
    {
      v5 = v2;
      v4 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
    }
  }
}
