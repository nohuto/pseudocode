/*
 * XREFs of ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1024B6BE
 * Callers:
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXII@Z @ 0x1024A8E9 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QAEXII@Z.c)
 *     ?StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QAEXI@Z @ 0x1024A97C (-StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QAEXI@Z.c)
 *     ?StartActivity@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ @ 0x1024AA03 (-StartActivity@ShowViewExperience@SoftLandingTelemetry@@QAEXXZ.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QAEXPBG@Z @ 0x1039BF84 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QAEXPBG@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v5; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v5);
  v2 = this[6];
  if ( **((_DWORD **)SoftLandingLogging::Instance() + 1) <= 5u )
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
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
