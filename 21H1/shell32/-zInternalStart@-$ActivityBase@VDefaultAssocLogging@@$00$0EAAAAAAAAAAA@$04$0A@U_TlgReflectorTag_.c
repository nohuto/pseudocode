/*
 * XREFs of ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x699694A5
 * Callers:
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXPBG@Z @ 0x69ABA16D (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QAEXPBG000@Z @ 0x69ABA206 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QAEXPBG000@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x69CC4F4D (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  _QWORD *v3; // ecx
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v5)(PSRWLOCK); // [esp+Ch] [ebp-Ch] BYREF
  RTL_SRWLOCK *v6; // [esp+10h] [ebp-8h] BYREF

  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v6);
  v2 = this[6];
  v3 = (_QWORD *)*((_DWORD *)DefaultAssocLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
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
  result = v6;
  *(_DWORD *)v2 = 1;
  if ( result )
  {
    v6 = result;
    v5 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  return result;
}
