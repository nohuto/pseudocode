/*
 * XREFs of ?SubscribeToServices@ComponentUIPlugin@@UAGJPAUIServiceProvider@@@Z @ 0x101F0450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z @ 0x10108D01 (--$-0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013258F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ??$As@UIViewEventDispatcherCrashRecovery@@@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewEventDispatcherCrashRecovery@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE5F2 (--$As@UIViewEventDispatcherCrashRecovery@@@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@She.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_8c70aa5bce2ff14ae2b31b44f8e1913a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_8c70aa5bce2ff14ae2b31b44f8e1913a___ @ 0x101EE75D (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101EE75D.c)
 */

void *__stdcall ComponentUIPlugin::SubscribeToServices(ComponentUIPlugin *this, struct IServiceProvider *a2)
{
  int v2; // edi
  void *v3; // esi
  int v4; // edx
  int v6; // ebx
  ComponentUIPlugin *v7; // esi
  int *v8; // eax
  int *v9; // ebx
  int *v10; // edi
  HSTRING *v11; // eax
  _DWORD *v12; // ecx
  int v13; // esi
  void *v14; // eax
  int v15; // ecx
  void *v16; // edi
  int v17; // edx
  int v18; // ebx
  char *v19; // esi
  int *v20; // eax
  int v21; // ecx
  int v22; // [esp-4h] [ebp-64h]
  unsigned int v23; // [esp+0h] [ebp-60h]
  const char *v24; // [esp+4h] [ebp-5Ch]
  int v25; // [esp+8h] [ebp-58h]
  _DWORD v26[4]; // [esp+10h] [ebp-50h] BYREF
  int *v27; // [esp+20h] [ebp-40h]
  _DWORD *v28; // [esp+24h] [ebp-3Ch]
  int *v29; // [esp+28h] [ebp-38h]
  ComponentUIPlugin *v30; // [esp+2Ch] [ebp-34h]
  int v31; // [esp+30h] [ebp-30h] BYREF
  _DWORD *v32; // [esp+34h] [ebp-2Ch] BYREF
  HSTRING string; // [esp+38h] [ebp-28h] BYREF
  int v34; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v30 = this;
  v32 = (_DWORD *)((char *)this + 96);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 24,
    (int)a2);
  v2 = *((_DWORD *)this + 24);
  v28 = (_DWORD *)((char *)this + 100);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 25);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, char *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 &SID_ViewEventDispatcher,
                 &_GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                 (char *)this + 100);
  if ( (int)v3 < 0 )
  {
    v4 = 503;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v3,
      v23,
      v24,
      v25);
    return v3;
  }
  v6 = *v32;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v30 + 31);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int))(*(_DWORD *)v6 + 12))(
                 *(_DWORD *)(*(_DWORD *)v6 + 12),
                 v6,
                 &_GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
                 &_GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
                 (int)v30 + 124);
  if ( (int)v3 < 0 )
  {
    v4 = 506;
    goto LABEL_3;
  }
  v7 = v30;
  v26[3] = 0;
  v26[2] = ComponentUIPlugin::_OnViewEvent;
  v26[0] = (char *)v30 - 20;
  v8 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_8c70aa5bce2ff14ae2b31b44f8e1913a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_8c70aa5bce2ff14ae2b31b44f8e1913a___(
         (int *)&v32,
         v26);
  v29 = (int *)*v8;
  v9 = v29;
  *v8 = 0;
  v27 = v9;
  if ( v32 )
  {
    v22 = (int)v32;
    v32 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v22);
  }
  v34 = 0;
  v10 = (int *)*((_DWORD *)v7 + 25);
  v11 = Windows::Internal::StringReference::StringReference(&string, L"Windows.Internal.ShellExperience.ComponentUI");
  v12 = (_DWORD *)((char *)v7 + 108);
  v13 = *v10;
  v32 = v12;
  v14 = (void *)(*(int (__thiscall **)(_DWORD, int *, int *, _DWORD, HSTRING, _DWORD *))(v13 + 24))(
                  *(_DWORD *)(v13 + 24),
                  v10,
                  v9,
                  0,
                  *v11,
                  v12);
  v16 = v14;
  if ( (int)v14 >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
      1u,
      v15,
      v15);
    v31 = 0;
    LOBYTE(v34) = 1;
    v16 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::As<IViewEventDispatcherCrashRecovery>(
                    v28,
                    &v31);
    if ( (int)v16 >= 0 )
    {
      v18 = v31;
      v19 = (char *)v30 + 120;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v30 + 30);
      v16 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, char *))(*(_DWORD *)v18 + 12))(
                      *(_DWORD *)(*(_DWORD *)v18 + 12),
                      v18,
                      *v32,
                      v32[1],
                      v19);
      if ( (int)v16 >= 0 )
      {
        LOBYTE(v34) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
        v20 = v27;
        v16 = 0;
        goto LABEL_17;
      }
      v17 = 519;
    }
    else
    {
      v17 = 518;
    }
    wil::details::in1diag3::Return_Hr(
      v17,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v16,
      v23,
      v24,
      v25);
    LOBYTE(v34) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      510,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v14,
      v23,
      v24,
      v25);
  }
  v20 = v29;
LABEL_17:
  v34 = -1;
  if ( v20 )
  {
    v21 = *v20;
    v29 = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v21 + 8))(*(_DWORD *)(v21 + 8), v20);
  }
  return v16;
}
