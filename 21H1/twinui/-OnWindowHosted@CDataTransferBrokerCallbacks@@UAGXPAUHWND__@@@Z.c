/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z @ 0x103691D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_da5f8a751a2296ebbf40997b29f653df___1_IPopupWindow_____lambda_da5f8a751a2296ebbf40997b29f653df___ @ 0x103679F4 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_103679F4.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_f9aa60b913b8c1e11cc45c84ab5a9881___1_IPopupWindow_____lambda_f9aa60b913b8c1e11cc45c84ab5a9881___ @ 0x10367A66 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_10367A66.c)
 *     ?AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@33@Z @ 0x103682D5 (-AddRunningShareEntry@@YGJABU_GUID@@PAUSHARING_ACTIVATION_INFO@@KKPAUHWND__@@$$QAVAgileGitPtr@@3.c)
 *     ?Clear@HOSTED_TARGET_APP_LAUNCH_INFO@@QAEXXZ @ 0x103685AF (-Clear@HOSTED_TARGET_APP_LAUNCH_INFO@@QAEXXZ.c)
 *     ?GuidRepA@@YGPADABU_GUID@@@Z @ 0x10369057 (-GuidRepA@@YGPADABU_GUID@@@Z.c)
 *     _WPP_SF_qqs@28 @ 0x1036A369 (_WPP_SF_qqs@28.c)
 */

void __stdcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND hWnd)
{
  LPVOID v2; // edi
  HRESULT v3; // eax
  int *v4; // eax
  int v5; // esi
  int v6; // eax
  int *v7; // eax
  int v8; // esi
  int v9; // eax
  char *v10; // eax
  int v11; // [esp+0h] [ebp-48h]
  int v12; // [esp+4h] [ebp-44h]
  int v13; // [esp+8h] [ebp-40h]
  int v14; // [esp+Ch] [ebp-3Ch]
  int v15; // [esp+10h] [ebp-38h] BYREF
  int v16; // [esp+14h] [ebp-34h]
  int v17; // [esp+18h] [ebp-30h]
  int v18; // [esp+1Ch] [ebp-2Ch]
  int v19; // [esp+20h] [ebp-28h] BYREF
  HRESULT v20; // [esp+24h] [ebp-24h]
  int v21; // [esp+28h] [ebp-20h] BYREF
  int v22; // [esp+2Ch] [ebp-1Ch] BYREF
  DWORD dwProcessId; // [esp+30h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+34h] [ebp-14h] BYREF
  int v25; // [esp+38h] [ebp-10h] BYREF
  int v26; // [esp+3Ch] [ebp-Ch] BYREF
  void *v27; // [esp+40h] [ebp-8h] BYREF

  GetWindowThreadProcessId(hWnd, &dwProcessId);
  if ( dwProcessId )
  {
    ppv = 0;
    *((_DWORD *)this + 14) = dwProcessId;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    if ( CoCreateInstance(&CLSID_ImmersiveShell, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
    {
      v2 = ppv;
      v26 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      if ( (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v2 + 12))(
             *(_DWORD *)(*(_DWORD *)v2 + 12),
             v2,
             &SID_RunningShareManager,
             &_GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &v26) >= 0 )
      {
        v27 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
        if ( *((_DWORD *)this + 29) )
        {
          v3 = Microsoft::WRL::AgileRef::InternalResolve(
                 (CDataTransferBrokerCallbacks *)((char *)this + 116),
                 &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                 &v27);
        }
        else
        {
          v27 = 0;
          v3 = -2147024809;
        }
        if ( v3 >= 0 )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 37, (int *)&v27);
          v3 = AddRunningShareEntry(
                 (int)this + 60,
                 (int)this + 100,
                 (struct IRunningShareManager **)this + 29,
                 *((struct _GUID **)this + 13),
                 (struct SHARING_ACTIVATION_INFO *)dwProcessId,
                 (int)hWnd,
                 (int)this + 116,
                 (int)this + 120,
                 (int)this + 124);
          v20 = v3;
          if ( v3 >= 0 )
          {
            v11 = *((_DWORD *)this + 25);
            v12 = *((_DWORD *)this + 26);
            v13 = *((_DWORD *)this + 27);
            v14 = *((_DWORD *)this + 28);
            v15 = v11;
            v16 = *((_DWORD *)this + 26);
            v17 = *((_DWORD *)this + 27);
            v18 = *((_DWORD *)this + 28);
            v19 = v26;
            if ( v26 )
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26 + 4))(*(_DWORD *)(*(_DWORD *)v26 + 4), v26);
            v4 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_f9aa60b913b8c1e11cc45c84ab5a9881___1_IPopupWindow_____lambda_f9aa60b913b8c1e11cc45c84ab5a9881___(
                   &v25,
                   &v15);
            v5 = *v4;
            *v4 = 0;
            v6 = v25;
            v21 = v5;
            if ( v25 )
            {
              v25 = 0;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v6);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
            if ( v5 )
              (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v27 + 84))(
                *(_DWORD *)(*(_DWORD *)v27 + 84),
                v27,
                v5);
            v15 = v11;
            v16 = v12;
            v17 = v13;
            v18 = v14;
            v19 = v26;
            if ( v26 )
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26 + 4))(*(_DWORD *)(*(_DWORD *)v26 + 4), v26);
            v7 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_da5f8a751a2296ebbf40997b29f653df___1_IPopupWindow_____lambda_da5f8a751a2296ebbf40997b29f653df___(
                   &v25,
                   &v15);
            v8 = *v7;
            *v7 = 0;
            v9 = v25;
            v22 = v8;
            if ( v25 )
            {
              v25 = 0;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v9);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
            if ( v8 )
              (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v27 + 160))(
                *(_DWORD *)(*(_DWORD *)v27 + 160),
                v27,
                v8);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
            LOBYTE(v3) = v20;
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)SharingManager_ActivateTarget_Stop,
            v3);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v10 = GuidRepA((unsigned __int16 *)this + 50);
      WPP_SF_qqs(
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        (_BYTE)this - 28,
        (char)hWnd,
        v10);
    }
    HOSTED_TARGET_APP_LAUNCH_INFO::Clear((CDataTransferBrokerCallbacks *)((char *)this + 100));
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  }
}
