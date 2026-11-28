/*
 * XREFs of ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009C8F4
 * Callers:
 *     ?StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QAEXXZ @ 0x1009C8A5 (-StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z @ 0x103413BB (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x103414A3 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXW4PROJECTION_TASK_TYPE@.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGKK@Z @ 0x1034158B (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplicati.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0K@Z @ 0x10341662 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplicatio.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@KK@Z @ 0x1034173E (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0@Z @ 0x10341803 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWN.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AXXZ@Z @ 0x100CD2FF (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QAEPAVProjectionManagerLogging@@P6AX.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  int result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+14h] [ebp-14h] BYREF
  _DWORD v5[4]; // [esp+18h] [ebp-10h] BYREF

  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v5);
  v2 = this[6];
  if ( **(_DWORD **)(wil::details::static_lazy<ProjectionManagerLogging>::get(_lambda_83d54751217f1f1c6ff553e99559aff4_::_lambda_invoker_cdecl_)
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
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
  }
  return result;
}
