/*
 * XREFs of ?close_reset@?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_RTL_SRWLOCK@@@Z @ 0x69D0BA79
 * Callers:
 *     ?Release@registry_watcher_state@details@wil@@QAEXXZ @ 0x69D0B2F7 (-Release@registry_watcher_state@details@wil@@QAEXXZ.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QAEX_N@Z @ 0x69D0B362 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QAEX_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  void (__stdcall *v2)(PSRWLOCK); // [esp+4h] [ebp-Ch] BYREF
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v3 = this;
  v2 = ReleaseSRWLockExclusive;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
