/*
 * XREFs of _lambda_6bf13d865ac2c08741c01c230da083f0_::operator() @ 0x102CB590
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6bf13d865ac2c08741c01c230da083f0___::_ScopeExitFn__lambda_6bf13d865ac2c08741c01c230da083f0___ @ 0x102CAB01 (wil--details--ScopeExitFn__lambda_6bf13d865ac2c08741c01c230da083f0___--_ScopeExitFn__lambda_6bf1.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 * Callees:
 *     ??$TraceDebugExperiencMsg@AAY0CK@$$CBGAB_J@ModalExperienceManagerTelemetry@@SGXAAY0CK@$$CBGAB_J@Z @ 0x102C962A (--$TraceDebugExperiencMsg@AAY0CK@$$CBGAB_J@ModalExperienceManagerTelemetry@@SGXAAY0CK@$$CBGAB_J@.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z.c)
 */

int __thiscall lambda_6bf13d865ac2c08741c01c230da083f0_::operator()(int this)
{
  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[42],__int64 const &>(
    this,
    (unsigned __int64 *)(*(_DWORD *)(this + 4) + 24));
  return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
           *(ModalWindowExperienceManager **)this,
           *(struct EventRegistrationToken *)(*(_DWORD *)(this + 4) + 24));
}
