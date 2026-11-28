/*
 * XREFs of ?_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z @ 0x10108741
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ @ 0x1010867B (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ.c)
 *     ?SubscribeToServices@NotesManager@@EAGJPAUIServiceProvider@@@Z @ 0x10108700 (-SubscribeToServices@NotesManager@@EAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??1CAutoSRWSharedLock@@QAE@XZ @ 0x100AE54E (--1CAutoSRWSharedLock@@QAE@XZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AAEJXZ @ 0x10105BD5 (-_RegisterForApplicationStateChanges@NotesManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ @ 0x1014526B (-ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ.c)
 *     ??1?$ComPtr@U?$ITypedEventHandler@PAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PAUICortanaShownEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101B736F (--1-$ComPtr@U-$ITypedEventHandler@PAVCortanaExperienceManager@Experience@Shell@Internal@Windows@.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_8c70aa5bce2ff14ae2b31b44f8e1913a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_8c70aa5bce2ff14ae2b31b44f8e1913a___ @ 0x101EE75D (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101EE75D.c)
 */

void *__thiscall NotesManager::_SubscribeToServicesInner(NotesManager *this, struct IServiceProvider *a2)
{
  void *v3; // edx
  void *v4; // esi
  int v5; // edx
  int *v6; // eax
  int v7; // esi
  int v8; // ebx
  int v9; // eax
  int v10; // edx
  NotesManager *v11; // ebx
  struct IServiceProvider *v12; // edi
  int (__thiscall *v13)(_DWORD, _DWORD, char *, char *); // ecx
  int (__thiscall *v14)(_DWORD, _DWORD, char *, char *); // ecx
  void *v15; // ebx
  int v17; // [esp-4h] [ebp-70h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-6Ch]
  unsigned int v19; // [esp+0h] [ebp-6Ch]
  unsigned __int16 **v20; // [esp+4h] [ebp-68h]
  const char *v21; // [esp+4h] [ebp-68h]
  int v22; // [esp+8h] [ebp-64h]
  _DWORD v23[5]; // [esp+10h] [ebp-5Ch] BYREF
  struct IServiceProvider *v24; // [esp+24h] [ebp-48h]
  int *v25; // [esp+28h] [ebp-44h]
  const unsigned __int16 *v26; // [esp+2Ch] [ebp-40h] BYREF
  int v27; // [esp+30h] [ebp-3Ch] BYREF
  NotesManager *v28; // [esp+34h] [ebp-38h]
  int v29; // [esp+38h] [ebp-34h] BYREF
  _DWORD *v30; // [esp+3Ch] [ebp-30h] BYREF
  HSTRING_HEADER v31; // [esp+40h] [ebp-2Ch] BYREF
  int v32; // [esp+54h] [ebp-18h]
  int v33; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v28 = this;
  v24 = a2;
  v26 = (const unsigned __int16 *)((char *)this + 236);
  AcquireSRWLockShared((PSRWLOCK)this + 59);
  v3 = 0;
  v33 = 0;
  if ( !a2
    || (v30 = (_DWORD *)((char *)this + 256),
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 64)) )
  {
    v4 = v3;
    goto LABEL_25;
  }
  if ( *((_BYTE *)this + 364) == (_BYTE)v3 )
  {
    v25 = (int *)((char *)this + 168);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 42);
    v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2->QueryService,
                   a2,
                   &SID_ViewEventDispatcher,
                   &_GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                   (char *)this + 168);
    if ( (int)v4 < 0 )
    {
      v5 = 3118;
      goto LABEL_8;
    }
    v23[0] = this;
    v23[2] = NotesManager::ViewEventsInvoke;
    v23[3] = 0;
    v6 = (int *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_8c70aa5bce2ff14ae2b31b44f8e1913a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_8c70aa5bce2ff14ae2b31b44f8e1913a___(
                  &v29,
                  v23);
    v7 = *v6;
    v27 = *v6;
    *v6 = 0;
    if ( v29 )
    {
      v17 = v29;
      v29 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v17);
    }
    LOBYTE(v33) = 1;
    v30 = (_DWORD *)*v30;
    v8 = *v25;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (PCWSTR *)&v30, v26, v18, v20);
    LOBYTE(v33) = 2;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, char *))(*(_DWORD *)v8 + 24))(
                   *(_DWORD *)(*(_DWORD *)v8 + 24),
                   v8,
                   v7,
                   *(_DWORD *)(v9 + 20),
                   0,
                   (char *)v28 + 176);
    LOBYTE(v33) = 1;
    v32 = 0;
    if ( (int)v4 >= 0 )
    {
      v11 = v28;
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)v28 + 72);
      v12 = v24;
      v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int))v24->QueryService)(
                     v24->QueryService,
                     v24,
                     &_GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
                     &_GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
                     (int)v11 + 288);
      if ( (int)v4 >= 0 )
      {
        v13 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)v11 + 72) + 20);
        v4 = (void *)v13(v13, *((_DWORD *)v11 + 72), v11 != 0 ? (char *)v11 + 72 : 0, (char *)v11 + 152);
        if ( (int)v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11 + 73);
          v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int))v12->QueryService)(
                         v12->QueryService,
                         v12,
                         &IID_IImmersiveSessionIdleDetector,
                         &_GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                         (int)v11 + 292);
          if ( (int)v4 >= 0 )
          {
            v14 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)v11 + 73) + 16);
            v4 = (void *)v14(v14, *((_DWORD *)v11 + 73), v11 != 0 ? (char *)v11 + 80 : 0, (char *)v11 + 148);
            if ( (int)v4 >= 0 )
            {
              NotesManager::ListenForWNFPackageUpdatedEvents(v11);
              v15 = 0;
              LOBYTE(v33) = 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>>(&v27);
              goto LABEL_26;
            }
            v10 = 3133;
          }
          else
          {
            v10 = 3131;
          }
        }
        else
        {
          v10 = 3127;
        }
      }
      else
      {
        v10 = 3126;
      }
    }
    else
    {
      v10 = 3124;
    }
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      v19,
      v21,
      v22);
    LOBYTE(v33) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>>(&v27);
    goto LABEL_25;
  }
  v4 = NotesManager::_RegisterForApplicationStateChanges(this);
  if ( (int)v4 < 0 )
  {
    v5 = 3114;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      (unsigned int)v18,
      (const char *)v20,
      v22);
LABEL_25:
    v15 = v4;
    goto LABEL_26;
  }
  v15 = 0;
LABEL_26:
  v33 = -1;
  CAutoSRWSharedLock::~CAutoSRWSharedLock((PSRWLOCK *)&v26);
  return v15;
}
