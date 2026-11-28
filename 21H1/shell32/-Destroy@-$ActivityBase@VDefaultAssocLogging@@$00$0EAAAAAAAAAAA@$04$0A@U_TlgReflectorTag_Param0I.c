/*
 * XREFs of ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69969402
 * Callers:
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QAE@XZ @ 0x69AB74D6 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QAE@XZ.c)
 *     _SetDefaultAssociation@16 @ 0x69CC5313 (_SetDefaultAssociation@16.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x6996F185 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A977EE (--_GRefAndObject@-$shared_object@V-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0I.c)
 *     ?SetUnhandledException@?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x69ABA149 (-SetUnhandledException@-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        int this)
{
  char v2; // bl
  volatile signed __int32 *v3; // ecx
  void *v4; // ecx
  RTL_SRWLOCK *result; // eax
  int v6; // ecx
  void (__stdcall *v7)(PSRWLOCK); // [esp+Ch] [ebp-Ch] BYREF
  RTL_SRWLOCK *v8; // [esp+10h] [ebp-8h] BYREF

  v2 = 1;
  if ( !*(_DWORD *)(this + 184) )
    goto LABEL_12;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (_DWORD *)this,
    &v8);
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
          wil::details::shared_object<wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
            v4,
            *(_DWORD *)(this + 184));
      }
      *(_DWORD *)(this + 184) = 0;
    }
  }
  result = v8;
  if ( v8 )
  {
    v7 = ReleaseSRWLockExclusive;
    result = (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  if ( v2 )
  {
LABEL_12:
    if ( **(_DWORD **)(this + 24) == 1 )
    {
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      return (RTL_SRWLOCK *)wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
                              this,
                              v6);
    }
  }
  return result;
}
