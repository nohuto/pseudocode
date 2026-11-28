/*
 * XREFs of ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x102CC0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x102D157C (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExpe.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D209D (-_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV-$shared_p.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrationToken@@@Z @ 0x102D358B (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrati.c)
 */

void *__stdcall ModalWindowExperienceManager::ChangeModalExperienceProperties(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3)
{
  char *v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *); // ecx
  void *v5; // eax
  void *v6; // esi
  void *ViewInfoByToken; // eax
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+8h] [ebp-30h]
  struct ViewInfo *v13; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v14; // [esp+14h] [ebp-24h]
  char *v15; // [esp+18h] [ebp-20h]
  void (__stdcall *v16)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-1Ch] BYREF
  char *v17; // [esp+20h] [ebp-18h] BYREF
  void (__stdcall *v18)(LPCRITICAL_SECTION); // [esp+24h] [ebp-14h] BYREF
  char *v19; // [esp+28h] [ebp-10h] BYREF
  int v20; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v3 = (char *)this - 60;
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 60),
         a2) )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(**((_DWORD **)this + 48) + 36);
    v5 = (void *)v4(v4, *((_DWORD *)this + 48), a2.value, HIDWORD(a2.value), a3);
    v6 = v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        940,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5,
        v10,
        v11,
        v12);
  }
  else
  {
    v13 = 0;
    v14 = 0;
    v20 = 1;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 124));
    v15 = (char *)this + 124;
    ViewInfoByToken = (void *)ModalWindowExperienceManager::_FindViewInfoByToken(v3, (int)&a2, (int)&v13);
    v6 = ViewInfoByToken;
    if ( (int)ViewInfoByToken >= 0 )
    {
      LOBYTE(v20) = 0;
      if ( this != (ModalWindowExperienceManager *)-124 )
      {
        v17 = (char *)this + 124;
        v16 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
      }
      v8 = (void *)ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(
                     (ModalWindowExperienceManager *)v3,
                     v13,
                     a3,
                     0);
      v6 = v8;
      if ( (int)v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          949,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v8,
          v10,
          v11,
          v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        946,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        ViewInfoByToken,
        v10,
        v11,
        v12);
      LOBYTE(v20) = 0;
      if ( this != (ModalWindowExperienceManager *)-124 )
      {
        v19 = (char *)this + 124;
        v18 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
      }
    }
    v20 = -1;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
  }
  return v6;
}
