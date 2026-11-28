/*
 * XREFs of wil::details::ScopeExitFn__lambda_461f759dd4e25a23ab4274e0fff15604___::_ScopeExitFn__lambda_461f759dd4e25a23ab4274e0fff15604___ @ 0x102CAAD9
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ??$TraceDebugMsg@AAY0BG@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0BG@$$CBG@Z @ 0x102C9756 (--$TraceDebugMsg@AAY0BG@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0BG@$$CBG@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_461f759dd4e25a23ab4274e0fff15604___::_ScopeExitFn__lambda_461f759dd4e25a23ab4274e0fff15604___(
        struct EventRegistrationToken ***this)
{
  int result; // eax

  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 8) = 0;
    ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[22]>();
    return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
             (ModalWindowExperienceManager *)this[1],
             (**this)[3]);
  }
  return result;
}
