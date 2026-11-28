/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E
 * Callers:
 *     ?ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x102CF410 (-ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102D2EA0 (-_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x100A8F2D (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___ @ 0x101B6A15 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101B6A15.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     _lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_::operator() @ 0x102CB5B2 (_lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_--operator().c)
 *     ?_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z @ 0x102D1C3B (-_DismissView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D209D (-_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV-$shared_p.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x102D260F (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CGJPAUIModalWindowExperi.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAEIAB_J@Z @ 0x102D62BD (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compar_ea_102D62BD.c)
 */

void *__thiscall ModalWindowExperienceManager::_OnViewCreated(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  void *v4; // eax
  void *v5; // edi
  void *ViewInfoByToken; // eax
  int v7; // edx
  int v8; // edx
  int *v9; // eax
  int v10; // esi
  int v11; // eax
  int v12; // edx
  char *v13; // ebx
  int v14; // ecx
  int v15; // ecx
  unsigned int v17; // [esp+0h] [ebp-90h]
  const char *v18; // [esp+4h] [ebp-8Ch]
  int v19; // [esp+8h] [ebp-88h]
  _DWORD v20[5]; // [esp+10h] [ebp-80h] BYREF
  _DWORD *v21[4]; // [esp+24h] [ebp-6Ch] BYREF
  char v22; // [esp+34h] [ebp-5Ch]
  void (__stdcall *v23)(LPCRITICAL_SECTION); // [esp+38h] [ebp-58h] BYREF
  char *v24; // [esp+3Ch] [ebp-54h] BYREF
  int v25; // [esp+40h] [ebp-50h] BYREF
  void (__stdcall *v26)(LPCRITICAL_SECTION); // [esp+44h] [ebp-4Ch] BYREF
  char *v27; // [esp+48h] [ebp-48h] BYREF
  int v28; // [esp+4Ch] [ebp-44h] BYREF
  int v29; // [esp+50h] [ebp-40h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v30; // [esp+54h] [ebp-3Ch] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v31; // [esp+58h] [ebp-38h] BYREF
  int v32; // [esp+5Ch] [ebp-34h] BYREF
  int v33; // [esp+60h] [ebp-30h] BYREF
  struct ViewInfo *v34; // [esp+64h] [ebp-2Ch] BYREF
  std::_Ref_count_base *v35; // [esp+68h] [ebp-28h]
  char v36; // [esp+6Fh] [ebp-21h]
  _BYTE v37[28]; // [esp+70h] [ebp-20h] BYREF
  int v38; // [esp+8Ch] [ebp-4h]
  int retaddr; // [esp+94h] [ebp+4h]

  v30 = a2;
  v31 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v31);
  v38 = 1;
  v32 = 0;
  v4 = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                 &v31,
                 &v32);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1903,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4,
      v17,
      v18,
      v19);
    goto LABEL_43;
  }
  (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v32 + 24))(*(_DWORD *)(*(_DWORD *)v32 + 24), v32, &v25);
  v34 = 0;
  v35 = 0;
  v21[0] = &v30;
  v21[1] = &v34;
  v21[2] = this;
  v21[3] = &a3;
  v22 = 1;
  LOBYTE(v38) = 3;
  v36 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v20[4] = (char *)this + 184;
  LOBYTE(v38) = 4;
  ViewInfoByToken = (void *)ModalWindowExperienceManager::_FindViewInfoByToken((char *)this, &a3, &v34);
  v5 = ViewInfoByToken;
  if ( (int)ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1929,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByToken,
      v17,
      v18,
      v19);
    LOBYTE(v38) = 3;
    if ( this != (ModalWindowExperienceManager *)-184 )
    {
      v27 = (char *)this + 184;
      v26 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
    }
    goto LABEL_39;
  }
  *((_DWORD *)v34 + 2) = v25;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=((int *)v34, (int *)&v31);
  if ( *((_BYTE *)v34 + 64) && *((_BYTE *)this + 284) )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase((char *)v34 + 24);
    v36 = 1;
  }
  LOBYTE(v38) = 3;
  if ( this != (ModalWindowExperienceManager *)-184 )
  {
    v24 = (char *)this + 184;
    v23 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
  }
  if ( v36 )
  {
    ModalWindowExperienceManager::_DismissView(this, v34);
    goto LABEL_38;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(**((_DWORD **)v34 + 1) + 52))(
                 *(_DWORD *)(**((_DWORD **)v34 + 1) + 52),
                 *((_DWORD *)v34 + 1),
                 v30);
  if ( (int)v5 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *))(**((_DWORD **)v34 + 1) + 28))(
                   *(_DWORD *)(**((_DWORD **)v34 + 1) + 28),
                   *((_DWORD *)v34 + 1),
                   v37);
    if ( (int)v5 < 0 )
    {
      v7 = 1948;
      goto LABEL_16;
    }
    v33 = 0;
    LOBYTE(v38) = 5;
    v5 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                   v34,
                   &v33);
    if ( (int)v5 < 0 )
    {
      v8 = 1951;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5,
        v17,
        v18,
        v19);
      goto LABEL_33;
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v33 + 16))(
                   *(_DWORD *)(*(_DWORD *)v33 + 16),
                   v33,
                   v37);
    if ( (int)v5 < 0 )
    {
      v8 = 1952;
      goto LABEL_21;
    }
    v20[3] = 0;
    v20[0] = this;
    v20[2] = ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
    v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___(
           &v29,
           v20);
    v10 = *v9;
    v28 = *v9;
    *v9 = 0;
    v11 = v29;
    if ( v29 )
    {
      v29 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v11);
    }
    LOBYTE(v38) = 6;
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, char *))(*(_DWORD *)v32 + 40))(
                   *(_DWORD *)(*(_DWORD *)v32 + 40),
                   v32,
                   v10,
                   (char *)v34 + 16);
    if ( (int)v5 < 0 )
    {
      v12 = 1958;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        v12,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5,
        v17,
        v18,
        v19);
      LOBYTE(v38) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
LABEL_33:
      LOBYTE(v38) = 3;
      v14 = v33;
      if ( v33 )
      {
        v33 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
      goto LABEL_39;
    }
    v13 = this != 0 ? (char *)((unsigned int)this + 60) : 0;
    v5 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience((int)v13, (int)v34, 1);
    if ( (int)v5 < 0 )
    {
      v12 = 1963;
      goto LABEL_32;
    }
    v5 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience((int)v13, (int)v34, 4);
    if ( (int)v5 < 0 )
    {
      v12 = 1968;
      goto LABEL_32;
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int))(*(_DWORD *)v30 + 196))(
                   *(_DWORD *)(*(_DWORD *)v30 + 196),
                   v30,
                   4);
    if ( (int)v5 < 0 )
    {
      v12 = 1971;
      goto LABEL_32;
    }
    LOBYTE(v38) = 5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    LOBYTE(v38) = 3;
    v15 = v33;
    if ( v33 )
    {
      v33 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
LABEL_38:
    v22 = 0;
    v5 = 0;
    goto LABEL_39;
  }
  v7 = 1945;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v5,
    v17,
    v18,
    v19);
LABEL_39:
  LOBYTE(v38) = 2;
  if ( v22 )
  {
    v22 = 0;
    lambda_c71462fb6f61b2a6be7a0cabbe7db8b0_::operator()(v21);
  }
  LOBYTE(v38) = 1;
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
LABEL_43:
  LOBYTE(v38) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  v38 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v31);
  return v5;
}
