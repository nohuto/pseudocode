/*
 * XREFs of ?Dismiss@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CC720
 * Callers:
 *     ?DismissExperience@ModalExperienceDialog@@AAEXXZ @ 0x102CC79B (-DismissExperience@ModalExperienceDialog@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$TraceDebugExperiencMsg@AAY0BA@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BA@$$CBGAA_J@Z @ 0x102C94A3 (--$TraceDebugExperiencMsg@AAY0BA@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BA@$$CBGAA_J@.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z @ 0x102D1E0A (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJUEventRegistrationToken@@@Z.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrationToken@@@Z @ 0x102D358B (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrati.c)
 */

void *__stdcall ModalWindowExperienceManager::Dismiss(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    L"Dismissing view",
    (unsigned __int64 *)&a2);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 60),
         a2) )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 48) + 44))(
                   *(_DWORD *)(**((_DWORD **)this + 48) + 44),
                   *((_DWORD *)this + 48),
                   a2.value,
                   HIDWORD(a2.value));
    if ( (int)v2 < 0 )
    {
      v3 = 1019;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v2,
        v5,
        v6,
        savedregs);
    }
  }
  else
  {
    v2 = (void *)ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
                   (ModalWindowExperienceManager *)((char *)this - 60),
                   a2);
    if ( (int)v2 < 0 )
    {
      v3 = 1022;
      goto LABEL_6;
    }
  }
  return v2;
}
