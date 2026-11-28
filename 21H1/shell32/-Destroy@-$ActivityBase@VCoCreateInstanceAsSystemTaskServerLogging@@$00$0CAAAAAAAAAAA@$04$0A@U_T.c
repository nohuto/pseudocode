/*
 * XREFs of ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69BE2FD0
 * Callers:
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2A7A (--1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2ADB (--1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ??1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2B3C (--1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ?Stop@CreateObjectTaskServer@@UAGJPAJ@Z @ 0x69BE3A40 (-Stop@CreateObjectTaskServer@@UAGJPAJ@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x6996F185 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x69A26FB5 (-SetUnhandledException@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflector.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69BE42B0 (-reset@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflecto.c)
 */

void __thiscall wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _DWORD *this)
{
  char v2; // bl
  _DWORD *v3; // edi
  _DWORD *v4; // ecx
  int v5; // ecx
  void (__stdcall *v6)(PSRWLOCK); // [esp+Ch] [ebp-Ch] BYREF
  RTL_SRWLOCK *v7; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  v3 = this + 46;
  if ( !this[46] )
    goto LABEL_9;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v7);
  if ( *v3 && *(_DWORD *)*v3 == 1 )
    v2 = 1;
  else
    wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  if ( v7 )
  {
    v6 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  if ( v2 )
  {
LABEL_9:
    v4 = (_DWORD *)this[6];
    if ( *v4 == 1 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v4);
      wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        this,
        v5);
    }
  }
}
