/*
 * XREFs of _lambda_ee0acc4e3f9d498a9f35fcaceee343be_::operator() @ 0x10135C16
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___::Run @ 0x101361C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee0acc4e3f9d498a9f35fcaceee343be___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100A895A (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x10248122 (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AAY0BAA@GAAY0BAA@G@Details@WRL@Microsoft@@YGJPAPAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAY0BAA@G1@Z @ 0x10248250 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AAY0BAA@GAAY0B.c)
 *     ??$WaitForCompletion@PAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x10248341 (--$WaitForCompletion@PAU-$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@W.c)
 *     ?InternalRelease@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x10248F55 (-InternalRelease@-$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1024AB1A (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x103968F6 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 */

void *__thiscall lambda_ee0acc4e3f9d498a9f35fcaceee343be_::operator()(int this)
{
  RTL_SRWLOCK *v2; // esi
  void *v3; // esi
  int v4; // edx
  int v5; // ecx
  void *v6; // eax
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, _DWORD, int *); // edi
  int v9; // eax
  void *v10; // eax
  int v11; // edi
  int v12; // ecx
  int v13; // esi
  int (__thiscall *v14)(_DWORD, int, _DWORD, int *); // edi
  int v15; // eax
  void *v16; // eax
  int v17; // esi
  int (__thiscall *v18)(_DWORD, int, _DWORD **); // edi
  int v19; // edx
  _DWORD *v20; // esi
  int v21; // eax
  int (__thiscall *v22)(_DWORD, _DWORD *, int); // edi
  unsigned int v24; // [esp+0h] [ebp-C0h]
  const char *v25; // [esp+4h] [ebp-BCh]
  int v26; // [esp+8h] [ebp-B8h]
  _BYTE v27[36]; // [esp+10h] [ebp-B0h] BYREF
  RTL_SRWLOCK *v28; // [esp+34h] [ebp-8Ch] BYREF
  int v29; // [esp+38h] [ebp-88h] BYREF
  int v30; // [esp+3Ch] [ebp-84h] BYREF
  int v31; // [esp+40h] [ebp-80h] BYREF
  int v32; // [esp+44h] [ebp-7Ch] BYREF
  _DWORD *v33; // [esp+48h] [ebp-78h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v34; // [esp+4Ch] [ebp-74h] BYREF
  HSTRING_HEADER v35; // [esp+50h] [ebp-70h] BYREF
  int v36; // [esp+64h] [ebp-5Ch]
  HSTRING_HEADER v37; // [esp+68h] [ebp-58h] BYREF
  int v38; // [esp+7Ch] [ebp-44h]
  HSTRING_HEADER v39; // [esp+80h] [ebp-40h] BYREF
  int v40; // [esp+94h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+98h] [ebp-28h] BYREF
  int v42; // [esp+ACh] [ebp-14h]
  int v43; // [esp+BCh] [ebp-4h]
  int retaddr; // [esp+C4h] [ebp+4h]

  v2 = TryAcquireSRWLockExclusive(&`anonymous namespace'::g_windowsTipPresentLock) != 0
     ? &`anonymous namespace'::g_windowsTipPresentLock
     : 0;
  v28 = v2;
  v43 = 0;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)this,
    (wil::details::StoredCallContextInfo *)v27);
  LOBYTE(v43) = 1;
  if ( !v2 )
  {
    v29 = 0;
    LOBYTE(v43) = 3;
    v42 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Services.TargetedContent.TargetedContentContainer",
      0x3Au,
      0x39u);
    LOBYTE(v43) = 4;
    v6 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(&v29);
    v3 = v6;
    LOBYTE(v43) = 3;
    v42 = 0;
    if ( (int)v6 >= 0 )
    {
      v30 = 0;
      LOBYTE(v43) = 5;
      v7 = v29;
      v8 = *(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v29 + 24);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (PCWSTR)(this + 188));
      LOBYTE(v43) = 6;
      v10 = (void *)v8(v8, v7, *(_DWORD *)(v9 + 20), &v30);
      v3 = v10;
      LOBYTE(v43) = 5;
      v38 = 0;
      if ( (int)v10 >= 0 )
      {
        v31 = 0;
        LOBYTE(v43) = 7;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
        v11 = v30;
        v3 = (void *)wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
                       v30,
                       v12,
                       v12);
        if ( (int)v3 >= 0
          && (v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 32))(
                             *(_DWORD *)(*(_DWORD *)v11 + 32),
                             v11,
                             &v31),
              (int)v3 >= 0) )
        {
          v32 = 0;
          LOBYTE(v43) = 8;
          v13 = v31;
          v14 = *(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v31 + 40);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (PCWSTR)(this + 700));
          LOBYTE(v43) = 9;
          v16 = (void *)v14(v14, v13, *(_DWORD *)(v15 + 20), &v32);
          v3 = v16;
          LOBYTE(v43) = 8;
          v36 = 0;
          if ( (int)v16 >= 0 )
          {
            v33 = 0;
            LOBYTE(v43) = 10;
            v17 = v32;
            v18 = *(int (__thiscall **)(_DWORD, int, _DWORD **))(*(_DWORD *)v32 + 32);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
            v3 = (void *)v18(v18, v17, &v33);
            if ( (int)v3 >= 0 )
            {
              v20 = v33;
              v21 = *v33;
              v40 = 0;
              v22 = *(int (__thiscall **)(_DWORD, _DWORD *, int))(v21 + 32);
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v39, L"busy", 5u, 4u);
              LOBYTE(v43) = 11;
              v3 = (void *)v22(v22, v20, v40);
              LOBYTE(v43) = 10;
              v40 = 0;
              if ( (int)v3 >= 0 )
              {
                LOBYTE(v43) = 8;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
                LOBYTE(v43) = 7;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
                LOBYTE(v43) = 5;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
                LOBYTE(v43) = 3;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
                LOBYTE(v43) = 1;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
                goto LABEL_27;
              }
              v19 = 503;
            }
            else
            {
              v19 = 502;
            }
            wil::details::in1diag3::Return_Hr(
              v19,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              v3,
              v24,
              v25,
              v26);
            LOBYTE(v43) = 8;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              500,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              v16,
              v24,
              v25,
              v26);
          }
          LOBYTE(v43) = 7;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            498,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            v3,
            v24,
            v25,
            v26);
        }
        LOBYTE(v43) = 5;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          496,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v10,
          v24,
          v25,
          v26);
      }
      LOBYTE(v43) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        494,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v6,
        v24,
        v25,
        v26);
    }
    LOBYTE(v43) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    goto LABEL_28;
  }
  v34 = 0;
  LOBYTE(v43) = 2;
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalRelease(&v34);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>((unsigned __int16 *)(this + 700));
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(v34);
    if ( (int)v3 < 0 )
    {
      v4 = 489;
      goto LABEL_6;
    }
    LOBYTE(v43) = 1;
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalRelease(&v34);
LABEL_27:
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
    v3 = 0;
    goto LABEL_28;
  }
  v4 = 488;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v3,
    v24,
    v25,
    v26);
  LOBYTE(v43) = 1;
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalRelease(&v34);
LABEL_28:
  LOBYTE(v43) = 0;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v27);
  v43 = -1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((int *)&v28);
  return v3;
}
