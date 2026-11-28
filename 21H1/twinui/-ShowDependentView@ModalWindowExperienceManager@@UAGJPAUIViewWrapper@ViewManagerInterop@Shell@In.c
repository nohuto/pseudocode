/*
 * XREFs of ?ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x102CF410
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1009FFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 *     ?_Tidy@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ @ 0x1013BF06 (-_Tidy@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___::_)(Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Microsoft::WRL::FtmBase___lambda_af972a93f4bb6d548967e57c33cff3c0___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____lambda_af972a93f4bb6d548967e57c33cff3c0___ @ 0x102C8F74 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_102C8F74.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D20EE (-_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z @ 0x102D5C70 (-_ShowView@ModalWindowExperienceManager@@AAEJPBUViewInfo@@@Z.c)
 */

void *__stdcall ModalWindowExperienceManager::ShowDependentView(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        unsigned int a3,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a4)
{
  int *v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // eax
  void *v8; // edi
  int v9; // edx
  PCWSTR StringRawBuffer; // eax
  ModalWindowExperienceManager *v11; // ebx
  void *v12; // eax
  ModalWindowExperienceManager *v13; // esi
  void *ViewInfoByView; // eax
  void *v15; // eax
  int v17; // [esp+0h] [ebp-70h]
  int v18; // [esp+4h] [ebp-6Ch]
  int v19; // [esp+8h] [ebp-68h]
  struct EventRegistrationToken v20; // [esp+1Ch] [ebp-54h] BYREF
  int v21; // [esp+24h] [ebp-4Ch] BYREF
  void (__stdcall *v22)(LPCRITICAL_SECTION); // [esp+28h] [ebp-48h] BYREF
  struct ViewInfo *v23; // [esp+2Ch] [ebp-44h] BYREF
  std::_Ref_count_base *v24; // [esp+30h] [ebp-40h]
  int v25; // [esp+34h] [ebp-3Ch] BYREF
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v26; // [esp+38h] [ebp-38h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // [esp+3Ch] [ebp-34h] BYREF
  ModalWindowExperienceManager *v28; // [esp+40h] [ebp-30h] BYREF
  HSTRING string; // [esp+44h] [ebp-2Ch] BYREF
  _DWORD v30[9]; // [esp+48h] [ebp-28h] BYREF
  int v31; // [esp+6Ch] [ebp-4h]
  int retaddr; // [esp+74h] [ebp+4h]

  v28 = this;
  v27 = a2;
  v26 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    v17,
    v18);
  v4 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___::___Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Microsoft::WRL::FtmBase___lambda_af972a93f4bb6d548967e57c33cff3c0___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____lambda_af972a93f4bb6d548967e57c33cff3c0___(&v25);
  v5 = *v4;
  v21 = *v4;
  *v4 = 0;
  v6 = v25;
  if ( v25 )
  {
    v25 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>>::Release(v6);
  }
  v31 = 1;
  string = 0;
  WindowsDeleteString(0);
  v7 = *(_DWORD *)a2;
  string = 0;
  v8 = (void *)(*(int (__thiscall **)(_DWORD))(v7 + 28))(*(_DWORD *)(v7 + 28));
  if ( (int)v8 < 0 )
  {
    v9 = 1278;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8,
      (unsigned int)a2,
      (const char *)&string,
      v19);
    goto LABEL_20;
  }
  v30[4] = 0;
  LOBYTE(v31) = 2;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v11 = (ModalWindowExperienceManager *)((char *)v28 - 84);
  v12 = (void *)ModalWindowExperienceManager::_ShowModalExperienceAsync(v26, a3, StringRawBuffer, v30, v5, &v20);
  LOBYTE(v31) = 1;
  v8 = v12;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v30);
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v30);
  if ( (int)v8 < 0 )
  {
    v9 = 1288;
    goto LABEL_9;
  }
  v8 = (void *)ModalWindowExperienceManager::_OnViewCreated(v11, v27, v20);
  if ( (int)v8 < 0 )
  {
    v9 = 1291;
    goto LABEL_9;
  }
  v23 = 0;
  v24 = 0;
  LOBYTE(v31) = 3;
  v13 = (ModalWindowExperienceManager *)((char *)v28 + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v28 + 100));
  LOBYTE(v31) = 4;
  ViewInfoByView = (void *)ModalWindowExperienceManager::_FindViewInfoByView((char *)v11, (int)v27, (int)&v23);
  v8 = ViewInfoByView;
  if ( (int)ViewInfoByView >= 0 )
  {
    LOBYTE(v31) = 3;
    if ( v13 )
    {
      v28 = v13;
      v22 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v28);
    }
    v15 = (void *)ModalWindowExperienceManager::_ShowView(v11, v23);
    v8 = v15;
    if ( (int)v15 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        1301,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v15,
        (unsigned int)a2,
        (const char *)&string,
        v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1297,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByView,
      (unsigned int)a2,
      (const char *)&string,
      v19);
    LOBYTE(v31) = 3;
    if ( v13 )
    {
      v26 = v13;
      v27 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v26);
    }
  }
  LOBYTE(v31) = 1;
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
LABEL_20:
  LOBYTE(v31) = 0;
  WindowsDeleteString(string);
  string = 0;
  v31 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return v8;
}
