/*
 * XREFs of ?ShowExperience@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CF600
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
 *     ??$TraceDebugExperiencMsg@AAY0BD@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BD@$$CBGAA_J@Z @ 0x102C9526 (--$TraceDebugExperiencMsg@AAY0BD@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BD@$$CBGAA_J@.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D209D (-_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV-$shared_p.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrationToken@@@Z @ 0x102D358B (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrati.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 */

int __thiscall ModalWindowExperienceManager::ShowExperience(
        void *ecx0,
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a3)
{
  char *v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void *v5; // eax
  int ViewInfoByToken; // esi
  int v7; // edx
  struct ViewInfo *v8; // esi
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  struct ViewInfo *v14; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v15; // [esp+14h] [ebp-24h]
  char *v16; // [esp+18h] [ebp-20h]
  void (__stdcall *v17)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-1Ch] BYREF
  char *v18; // [esp+20h] [ebp-18h] BYREF
  void (__stdcall *v19)(LPCRITICAL_SECTION); // [esp+24h] [ebp-14h] BYREF
  char *v20; // [esp+28h] [ebp-10h] BYREF
  int v21; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[19],__int64 &>(
    (int)ecx0,
    (unsigned __int64 *)&a3);
  v3 = (char *)this - 60;
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 60),
         a3) )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 48) + 52);
    v5 = (void *)v4(v4, *((_DWORD *)this + 48), a3.value, HIDWORD(a3.value));
    ViewInfoByToken = (int)v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        1052,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5,
        v11,
        v12,
        v13);
    return ViewInfoByToken;
  }
  v14 = 0;
  v15 = 0;
  v21 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 124));
  v16 = (char *)this + 124;
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(v3, (int)&a3, (int)&v14);
  if ( ViewInfoByToken < 0 )
  {
    v7 = 1058;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)ViewInfoByToken,
      v11,
      v12,
      v13);
    goto LABEL_13;
  }
  v8 = v14;
  if ( !*((_BYTE *)v14 + 53) )
  {
    ViewInfoByToken = -2147418113;
    v7 = 1059;
    goto LABEL_8;
  }
  if ( *((int *)v14 + 14) >= 2 )
  {
    if ( *((_DWORD *)v14 + 14) != 3 )
    {
      *((_DWORD *)v14 + 14) = 3;
      LOBYTE(v21) = 0;
      if ( this != (ModalWindowExperienceManager *)-124 )
      {
        v18 = (char *)this + 124;
        v17 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      }
      v9 = (void *)ModalWindowExperienceManager::_ShowView((ModalWindowExperienceManager *)v3, v8);
      ViewInfoByToken = (int)v9;
      if ( (int)v9 >= 0 )
        ViewInfoByToken = 0;
      else
        wil::details::in1diag3::Return_Hr(
          1073,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v9,
          v11,
          v12,
          v13);
      goto LABEL_20;
    }
  }
  else
  {
    *((_DWORD *)v14 + 14) = 1;
  }
  ViewInfoByToken = 0;
LABEL_13:
  LOBYTE(v21) = 0;
  if ( this != (ModalWindowExperienceManager *)-124 )
  {
    v20 = (char *)this + 124;
    v19 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
  }
LABEL_20:
  v21 = -1;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  return ViewInfoByToken;
}
