/*
 * XREFs of ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UAGJIPAUEventRegistrationToken@@@Z @ 0x102CCBC0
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
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AAEJIAAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D2047 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AAEJIAAV-$shared_ptr@UViewInfoAuto@@@s.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z @ 0x102D352A (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NI@Z.c)
 */

void *__stdcall ModalWindowExperienceManager::GetExistingExperienceForOwnerWindow(
        ModalWindowExperienceManager *this,
        unsigned int a2,
        struct EventRegistrationToken *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int, struct EventRegistrationToken *); // ecx
  void *v4; // eax
  void *v5; // esi
  void *ViewInfoByOwnerWindow; // eax
  void *v8; // edi
  unsigned int v9; // [esp+0h] [ebp-38h]
  const char *v10; // [esp+4h] [ebp-34h]
  int v11; // [esp+8h] [ebp-30h]
  int v12; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v13; // [esp+14h] [ebp-24h]
  char *v14; // [esp+18h] [ebp-20h]
  void (__stdcall *v15)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-1Ch] BYREF
  char *v16; // [esp+20h] [ebp-18h] BYREF
  void (__stdcall *v17)(LPCRITICAL_SECTION); // [esp+24h] [ebp-14h] BYREF
  char *v18; // [esp+28h] [ebp-10h] BYREF
  int v19; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 60),
         a2) )
  {
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct EventRegistrationToken *))(**((_DWORD **)this + 48)
                                                                                             + 48);
    v4 = (void *)v3(v3, *((_DWORD *)this + 48), a2, a3);
    v5 = v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        1033,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v4,
        v9,
        v10,
        v11);
    return v5;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v19 = 1;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 124));
    v14 = (char *)this + 124;
    ViewInfoByOwnerWindow = (void *)ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(
                                      (char *)this - 60,
                                      a2,
                                      (int)&v12);
    v8 = ViewInfoByOwnerWindow;
    if ( (int)ViewInfoByOwnerWindow >= 0 )
    {
      a3->value = *(__int64 *)(v12 + 24);
      LOBYTE(v19) = 0;
      if ( this != (ModalWindowExperienceManager *)-124 )
      {
        v16 = (char *)this + 124;
        v15 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
      }
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        1039,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        ViewInfoByOwnerWindow,
        v9,
        v10,
        v11);
      LOBYTE(v19) = 0;
      if ( this != (ModalWindowExperienceManager *)-124 )
      {
        v18 = (char *)this + 124;
        v17 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      }
    }
    v19 = -1;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return v8;
  }
}
