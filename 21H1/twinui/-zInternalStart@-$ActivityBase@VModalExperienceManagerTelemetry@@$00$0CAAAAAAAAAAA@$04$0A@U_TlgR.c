/*
 * XREFs of ?zInternalStart@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x102D689B
 * Callers:
 *     ?StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102CFED2 (-StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAEXXZ @ 0x102CFF5E (-StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102CFFDB (-StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z @ 0x102D0067 (-StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QAEXXZ @ 0x102D00F3 (-StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QAEXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QAEXXZ @ 0x102D68D7 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflec.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v4; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v4);
  _TlgActivityBase<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::zInternalStart(this[6]);
  result = v4;
  if ( v4 )
  {
    v3 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return result;
}
