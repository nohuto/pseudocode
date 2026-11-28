/*
 * XREFs of ?zInternalStart@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A062
 * Callers:
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QAEXW4TaskbarLayoutType@@@Z @ 0x69909A62 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QAEXW4TaskbarLayoutT.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QAEXW4AppBarMessage@2@@Z @ 0x69A959C1 (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QAEXW4AppBarMessage@2@@Z.c)
 *     ?StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QAEXW4TaskbarLayoutType@@@Z @ 0x69C3AD60 (-StartActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@QAEXW4TaskbarLayoutT.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@TaskbarLogging@@KGPAV1@XZ @ 0x6998FE36 (-Instance@TaskbarLogging@@KGPAV1@XZ.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+Ch] [ebp-Ch] BYREF
  RTL_SRWLOCK *v5; // [esp+10h] [ebp-8h] BYREF

  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v5);
  v2 = this[6];
  if ( **((_DWORD **)TaskbarLogging::Instance() + 1) > 5u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  result = v5;
  *(_DWORD *)v2 = 1;
  if ( result )
  {
    v5 = result;
    v4 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return result;
}
