/*
 * XREFs of _lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_::operator() @ 0x102CB5B2
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c71462fb6f61b2a6be7a0cabbe7db8b0___::_ScopeExitFn__lambda_c71462fb6f61b2a6be7a0cabbe7db8b0___ @ 0x102CAB11 (wil--details--ScopeExitFn__lambda_c71462fb6f61b2a6be7a0cabbe7db8b0___--_ScopeExitFn__lambda_c714.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$TraceDebugMsg@AAY0CO@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0CO@$$CBG@Z @ 0x102C9801 (--$TraceDebugMsg@AAY0CO@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0CO@$$CBG@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x102D260F (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperi.c)
 */

void __thiscall lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_::operator()(_DWORD **this)
{
  void *v2; // eax
  int v3; // edx
  void *v4; // eax
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)**this + 196))(
                 *(_DWORD *)(*(_DWORD *)**this + 196),
                 **this,
                 0);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2,
      v6,
      v7,
      savedregs);
  v3 = *this[1];
  if ( v3 )
  {
    v4 = (void *)ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
                   this[2] != 0 ? this[2] + 15 : 0,
                   v3,
                   0);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v4,
        v6,
        v7,
        savedregs);
  }
  ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[46]>();
  v5 = (void *)ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
                 (ModalWindowExperienceManager *)this[2],
                 *(struct EventRegistrationToken *)this[3]);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v5,
      v6,
      v7,
      savedregs);
}
