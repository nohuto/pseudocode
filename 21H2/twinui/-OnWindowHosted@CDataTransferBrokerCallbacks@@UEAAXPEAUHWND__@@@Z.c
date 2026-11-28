/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x180378880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x180138388 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___ @ 0x180376B78 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180376B78.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___ @ 0x180376C0C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180376C0C.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803776F0 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803785D0 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x18037A014 (WPP_SF_qqs.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND a2)
{
  LPVOID v4; // rbx
  int v5; // eax
  void *v6; // rbx
  int v7; // esi
  __int128 *v8; // rbx
  __int128 v9; // xmm6
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 *v14; // rax
  volatile int *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  char *v18; // rax
  int v19; // edx
  int v20; // r8d
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-11h] BYREF
  __int64 v23; // [rsp+58h] [rbp-9h] BYREF
  __int64 v24; // [rsp+60h] [rbp-1h] BYREF
  __int64 v25; // [rsp+68h] [rbp+7h] BYREF
  __int128 v26; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v27[3]; // [rsp+80h] [rbp+1Fh] BYREF
  DWORD dwProcessId; // [rsp+D8h] [rbp+77h] BYREF
  void *v29; // [rsp+E0h] [rbp+7Fh] BYREF

  GetWindowThreadProcessId(a2, &dwProcessId);
  if ( dwProcessId )
  {
    ppv = 0LL;
    *((_DWORD *)this + 25) = dwProcessId;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
    {
      v21 = 0LL;
      v4 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &SID_RunningShareManager,
             &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &v21) >= 0 )
      {
        v29 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        if ( *((_QWORD *)this + 25) )
        {
          v5 = Microsoft::WRL::AgileRef::InternalResolve(
                 (CDataTransferBrokerCallbacks *)((char *)this + 200),
                 &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                 &v29);
          v6 = v29;
          v7 = v5;
        }
        else
        {
          v6 = 0LL;
          v7 = -2147024809;
          v29 = 0LL;
        }
        if ( v7 >= 0 )
        {
          if ( *((void **)this + 33) != v6 )
          {
            v23 = (__int64)v6;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
            v23 = *((_QWORD *)this + 33);
            *((_QWORD *)this + 33) = v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
          v8 = (__int128 *)((char *)this + 184);
          v7 = AddRunningShareEntry(
                 (const struct _GUID *)((char *)this + 184),
                 (__int64)this + 104,
                 *((_DWORD *)this + 24),
                 dwProcessId,
                 (__int64)a2,
                 (__int64)this + 200,
                 (__int64)this + 208,
                 (__int64)this + 216);
          if ( v7 >= 0 )
          {
            v27[0] = v21;
            v9 = *v8;
            v26 = *v8;
            if ( v21 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
            v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___(
                    &v23,
                    &v26);
            v12 = *v10;
            *v10 = 0LL;
            v13 = v23;
            v25 = v12;
            if ( v23 )
            {
              v23 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
                v13,
                v11);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
            if ( v12 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v29 + 168LL))(v29, v12);
            v27[0] = v21;
            v26 = v9;
            if ( v21 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
            v14 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___(
                    &v23,
                    &v26);
            v16 = *v14;
            *v14 = 0LL;
            v17 = v23;
            v24 = v16;
            if ( v23 )
            {
              v23 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
                v17,
                v15);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
            if ( v16 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v29 + 320LL))(v29, v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &SharingManager_ActivateTarget_Stop,
            (unsigned int)v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v18 = GuidRepA((const struct _GUID *)((char *)this + 184));
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v19, v20, (_DWORD)this - 56, (char)a2, (__int64)v18);
    }
    *(GUID *)((char *)this + 184) = GUID_NULL;
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 200));
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 208));
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 216));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
}
