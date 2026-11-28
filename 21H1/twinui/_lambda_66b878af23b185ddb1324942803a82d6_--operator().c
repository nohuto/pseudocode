/*
 * XREFs of _lambda_66b878af23b185ddb1324942803a82d6_::operator() @ 0x102CB4D8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66b878af23b185ddb1324942803a82d6___::Run @ 0x102CEED0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_66b878af23b185ddb1324942803a82d6___--Run.c)
 * Callees:
 *     ??$TraceDebugMsg@AAY0BC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0BC@$$CBG@Z @ 0x102C96AC (--$TraceDebugMsg@AAY0BC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0BC@$$CBG@Z.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x102D14A1 (-_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV-$funct.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x102D260F (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperi.c)
 */

int __thiscall lambda_66b878af23b185ddb1324942803a82d6_::operator()(int this)
{
  int v2; // edi

  v2 = ModalWindowExperienceManager::_ActivateModalExperience();
  if ( v2 < 0 )
  {
    ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
      *(_DWORD *)this != 0 ? *(_DWORD *)this + 60 : 0,
      *(_DWORD *)(this + 4),
      0);
    ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[18]>();
    ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
      *(ModalWindowExperienceManager **)this,
      *(struct EventRegistrationToken *)(*(_DWORD *)(this + 4) + 24));
  }
  return v2;
}
