/*
 * XREFs of ?zInternalStart@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009D7C7
 * Callers:
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXK@Z @ 0x1009D77A (-StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXK@Z.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QAEXK@Z @ 0x101B2849 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QAEXK@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z @ 0x1009D8B1 (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+14h] [ebp-14h] BYREF
  RTL_SRWLOCK *v5[4]; // [esp+18h] [ebp-10h] BYREF

  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, v5);
  v2 = this[6];
  if ( **(_DWORD **)(wil::details::static_lazy<AppCloselogging>::get(_lambda_1e8a93b005beb4746f0f1ec1a1d7b4a3_::_lambda_invoker_cdecl_)
                   + 4) > 5u
    && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  *(_DWORD *)v2 = 1;
  v5[3] = 0;
  result = v5[0];
  if ( v5[0] )
  {
    v4 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
  }
  return result;
}
