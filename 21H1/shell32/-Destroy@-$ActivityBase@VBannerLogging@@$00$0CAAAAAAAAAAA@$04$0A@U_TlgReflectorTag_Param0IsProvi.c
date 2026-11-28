/*
 * XREFs of ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990A245
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     _lambda_3f9033e75bc3fa41dc95ec9d767145ff_::operator() @ 0x6990960D (_lambda_3f9033e75bc3fa41dc95ec9d767145ff_--operator().c)
 *     ??1DataModelLoad@BannerTelemetry@@QAE@XZ @ 0x69D08E6B (--1DataModelLoad@BannerTelemetry@@QAE@XZ.c)
 *     ??1Initialization@BannerTelemetry@@QAE@XZ @ 0x69D08EEB (--1Initialization@BannerTelemetry@@QAE@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?SetUnhandledException@?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x69909F5E (-SetUnhandledException@-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x6996F185 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69D092E2 (--_GRefAndObject@-$shared_object@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_P_ea_69D092E2.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _DWORD *this)
{
  char v2; // bl
  volatile signed __int32 *v3; // ecx
  void *v4; // ecx
  RTL_SRWLOCK *result; // eax
  _DWORD *v6; // ecx
  int v7; // ecx
  void (__stdcall *v8)(PSRWLOCK); // [esp+8h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v9; // [esp+Ch] [ebp-8h] BYREF

  v2 = 1;
  if ( !this[46] )
    goto LABEL_12;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v9);
  v3 = (volatile signed __int32 *)this[46];
  if ( !v3 || *v3 != 1 )
  {
    v2 = 0;
    if ( v3 )
    {
      if ( !_InterlockedExchangeAdd(v3, 0xFFFFFFFF) )
      {
        v4 = (void *)this[46];
        if ( v4 )
          wil::details::shared_object<wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
            v4,
            this[46]);
      }
      this[46] = 0;
    }
  }
  result = v9;
  if ( v9 )
  {
    v8 = ReleaseSRWLockExclusive;
    result = (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  if ( v2 )
  {
LABEL_12:
    v6 = (_DWORD *)this[6];
    if ( *v6 == 1 )
    {
      wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v6);
      return (RTL_SRWLOCK *)wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
                              this,
                              v7);
    }
  }
  return result;
}
