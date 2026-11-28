/*
 * XREFs of ?_RegisterForWindowReadiness@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F1A86
 * Callers:
 *     _lambda_30ce3b6c027ff675be5888da247f6978_::operator() @ 0x101320A8 (_lambda_30ce3b6c027ff675be5888da247f6978_--operator().c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130 (-_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___ @ 0x101B6A15 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101B6A15.c)
 */

void *__thiscall ComponentUIPlugin::_RegisterForWindowReadiness(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  void *v3; // eax
  void *v4; // esi
  int *v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-4Ch]
  const char *v11; // [esp+4h] [ebp-48h]
  int v12; // [esp+8h] [ebp-44h]
  _DWORD v13[4]; // [esp+10h] [ebp-3Ch] BYREF
  _DWORD v14[3]; // [esp+20h] [ebp-2Ch] BYREF
  int v15; // [esp+2Ch] [ebp-20h] BYREF
  int v16; // [esp+30h] [ebp-1Ch] BYREF
  ComponentUIPlugin *v17; // [esp+34h] [ebp-18h]
  int v18; // [esp+38h] [ebp-14h] BYREF
  int v19[3]; // [esp+3Ch] [ebp-10h] BYREF
  int v20; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v17 = this;
  v19[0] = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  v3 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
                 v19);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      826,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v3,
      v10,
      v11,
      v12);
    goto LABEL_15;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
  v14[2] = (char *)this + 92;
  v13[3] = 0;
  v13[0] = this;
  v13[2] = ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged;
  v5 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___(
         &v18,
         v13);
  v6 = *v5;
  *v5 = 0;
  v7 = v18;
  v15 = v6;
  if ( v18 )
  {
    v18 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v7);
  }
  LOBYTE(v20) = 2;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)v19[0] + 40))(
                 *(_DWORD *)(*(_DWORD *)v19[0] + 40),
                 v19[0],
                 v6,
                 v14);
  if ( (int)v4 < 0 )
  {
    v8 = 831;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v4,
      v10,
      v11,
      v12);
    goto LABEL_13;
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int *))(*(_DWORD *)a2 + 24))(
                 *(_DWORD *)(*(_DWORD *)a2 + 24),
                 a2,
                 &v16);
  if ( (int)v4 < 0 )
  {
    v8 = 834;
    goto LABEL_11;
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD))(**((_DWORD **)v17 + 36) + 52))(
                 *(_DWORD *)(**((_DWORD **)v17 + 36) + 52),
                 *((_DWORD *)v17 + 36),
                 v16,
                 v14[0],
                 v14[1]);
  if ( (int)v4 < 0 )
  {
    v8 = 835;
    goto LABEL_11;
  }
  v4 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  LOBYTE(v20) = 0;
  if ( this != (ComponentUIPlugin *)-92 )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
LABEL_15:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  return v4;
}
