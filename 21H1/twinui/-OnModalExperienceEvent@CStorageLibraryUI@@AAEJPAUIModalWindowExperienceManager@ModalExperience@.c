/*
 * XREFs of ?OnModalExperienceEvent@CStorageLibraryUI@@AAEJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@3456@@Z @ 0x103B20A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?event_is_signaled@wil@@YG_NPAX@Z @ 0x1039D7AA (-event_is_signaled@wil@@YG_NPAX@Z.c)
 */

void *__thiscall CStorageLibraryUI::OnModalExperienceEvent(
        void **this,
        struct Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *a3)
{
  void *v4; // eax
  void *v5; // esi
  wil::details::in1diag3 *v7; // ecx
  void *v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  const char *v10; // [esp+8h] [ebp-4h] BYREF
  void *retaddr; // [esp+10h] [ebp+4h]

  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *, const char **))(*(_DWORD *)a3 + 32))(
                 *(_DWORD *)(*(_DWORD *)a3 + 32),
                 a3,
                 &v10);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    if ( (!wil::event_is_signaled(this[16]) && v10 == (const char *)3 || !v10) && !SetEvent(this[16]) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, v7, v8, (unsigned int)v9, v10);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      609,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
      v4,
      (unsigned int)v8,
      v9,
      (int)v10);
    return v5;
  }
}
