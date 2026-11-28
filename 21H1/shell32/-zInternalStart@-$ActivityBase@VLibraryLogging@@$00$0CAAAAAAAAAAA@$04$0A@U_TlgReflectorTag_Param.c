/*
 * XREFs of ?zInternalStart@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x69C9B5CC
 * Callers:
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69C9A742 (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69CA00F7 (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QAEXXZ @ 0x69C9B61C (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsPr.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+4h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v4; // [esp+8h] [ebp-8h] BYREF

  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v4);
  _TlgActivityBase<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::zInternalStart(this[6]);
  result = v4;
  if ( v4 )
  {
    v3 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return result;
}
