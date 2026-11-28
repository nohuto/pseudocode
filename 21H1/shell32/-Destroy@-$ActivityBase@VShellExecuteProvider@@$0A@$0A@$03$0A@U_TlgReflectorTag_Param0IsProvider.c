/*
 * XREFs of ?Destroy@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x699545C0
 * Callers:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A37536 (--_GRefAndObject@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflect_ea_69A37536.c)
 *     ?SetUnhandledException@?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x69A3897B (-SetUnhandledException@-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        int this)
{
  char v2; // bl
  volatile signed __int32 *v3; // ecx
  void *v4; // ecx
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v6)(PSRWLOCK); // [esp+Ch] [ebp-Ch] BYREF
  RTL_SRWLOCK *v7; // [esp+10h] [ebp-8h] BYREF

  v2 = 1;
  if ( !*(_DWORD *)(this + 184) )
    goto LABEL_12;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (_DWORD *)this,
    &v7);
  v3 = *(volatile signed __int32 **)(this + 184);
  if ( !v3 || *v3 != 1 )
  {
    v2 = 0;
    if ( v3 )
    {
      if ( !_InterlockedExchangeAdd(v3, 0xFFFFFFFF) )
      {
        v4 = *(void **)(this + 184);
        if ( v4 )
          wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
            v4,
            *(_DWORD *)(this + 184));
      }
      *(_DWORD *)(this + 184) = 0;
    }
  }
  result = v7;
  if ( v7 )
  {
    v6 = ReleaseSRWLockExclusive;
    result = (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  if ( v2 )
  {
LABEL_12:
    if ( **(_DWORD **)(this + 24) == 1 )
    {
      wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      return (RTL_SRWLOCK *)(*(int (__thiscall **)(int))(*(_DWORD *)this + 4))(this);
    }
  }
  return result;
}
