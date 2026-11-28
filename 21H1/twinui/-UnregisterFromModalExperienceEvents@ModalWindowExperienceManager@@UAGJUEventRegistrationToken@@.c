/*
 * XREFs of ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102D0E20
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
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D209D (-_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV-$shared_p.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrationToken@@@Z @ 0x102D358B (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AAE_NUEventRegistrati.c)
 */

void *__stdcall ModalWindowExperienceManager::UnregisterFromModalExperienceEvents(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void *v3; // eax
  void *v4; // esi
  void *ViewInfoByToken; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-38h]
  const char *v9; // [esp+4h] [ebp-34h]
  int v10; // [esp+8h] [ebp-30h]
  int v11; // [esp+10h] [ebp-28h] BYREF
  std::_Ref_count_base *v12; // [esp+14h] [ebp-24h]
  char *v13; // [esp+18h] [ebp-20h]
  void (__stdcall *v14)(LPCRITICAL_SECTION); // [esp+1Ch] [ebp-1Ch] BYREF
  char *v15; // [esp+20h] [ebp-18h] BYREF
  void (__stdcall *v16)(LPCRITICAL_SECTION); // [esp+24h] [ebp-14h] BYREF
  char *v17; // [esp+28h] [ebp-10h] BYREF
  int v18; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 60),
         a2) )
  {
    v2 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 48) + 40);
    v3 = (void *)v2(v2, *((_DWORD *)this + 48), a2.value, HIDWORD(a2.value));
    v4 = v3;
    if ( (int)v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        1082,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v3,
        v8,
        v9,
        v10);
  }
  else
  {
    v11 = 0;
    v12 = 0;
    v18 = 1;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 124));
    v13 = (char *)this + 124;
    ViewInfoByToken = (void *)ModalWindowExperienceManager::_FindViewInfoByToken((char *)this - 60, (int)&a2, (int)&v11);
    v4 = ViewInfoByToken;
    if ( (int)ViewInfoByToken >= 0 )
    {
      LOBYTE(v18) = 0;
      if ( this != (ModalWindowExperienceManager *)-124 )
      {
        v15 = (char *)this + 124;
        v14 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
      }
      v6 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
                     *(RTL_SRWLOCK **)(v11 + 44),
                     *(_QWORD *)(v11 + 24));
      v4 = v6;
      if ( (int)v6 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          1090,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v6,
          v8,
          v9,
          v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        1088,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        ViewInfoByToken,
        v8,
        v9,
        v10);
      LOBYTE(v18) = 0;
      if ( this != (ModalWindowExperienceManager *)-124 )
      {
        v17 = (char *)this + 124;
        v16 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
      }
    }
    v18 = -1;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  return v4;
}
