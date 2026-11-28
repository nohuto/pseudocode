/*
 * XREFs of ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180087580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180058DD4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x180087780 (-_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@.c)
 *     ?_RegisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180087AB4 (-_RegisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HostedApplicationExperienceManager::SubscribeToServices(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // rdi
  char *v7; // rax
  char *v8; // rbx
  char *v9; // r15
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, struct IViewEventDispatcherCrashRecovery **); // [rsp+48h] [rbp-19h] BYREF
  struct IViewEventDispatcherCrashRecovery *v17; // [rsp+50h] [rbp-11h] BYREF
  __int128 v18; // [rsp+58h] [rbp-9h]
  __int64 v19; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = -2LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, struct IViewEventDispatcherCrashRecovery **)))a2->QueryService)(
         a2,
         &SID_ViewEventDispatcher,
         &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
         &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_12;
  }
  *(_QWORD *)&v18 = HostedApplicationExperienceManager::OnViewEvent;
  DWORD2(v18) = 0;
  hstringHeader.Reserved.Reserved1 = (char *)this - 48;
  *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = v18;
  v6 = 0LL;
  v7 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  v9 = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v7);
    *(HSTRING_HEADER *)(v8 + 16) = hstringHeader;
    *(_QWORD *)v8 = off_18044E458;
    v6 = v8;
    v9 = v8;
  }
  *(_QWORD *)&v18 = v6;
  v10 = (__int64)v16;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.HostedFramework",
    0x31u,
    0x30u);
  v11 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, __int64, int, char *))(*(_QWORD *)v10 + 48LL))(
          v10,
          v6,
          0LL,
          v21,
          17,
          (char *)this + 152);
  v5 = v11;
  v21 = 0LL;
  if ( v11 < 0 )
  {
    v14 = 305LL;
  }
  else
  {
    v11 = HostedApplicationExperienceManager::_RegisterMessages(
            (HostedApplicationExperienceManager *)((char *)this - 48),
            a2);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v12 = (**v16)(v16, &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848, &v17);
      v5 = v12;
      if ( v12 < 0 )
      {
        v15 = 310LL;
      }
      else
      {
        v12 = HostedApplicationExperienceManager::_RecoverViews(
                (HostedApplicationExperienceManager *)((char *)this - 48),
                v17);
        v5 = v12;
        if ( v12 >= 0 )
        {
          v5 = 0;
LABEL_9:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          goto LABEL_10;
        }
        v15 = 311LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_9;
    }
    v14 = 307LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_10:
  if ( v9 )
  {
    *(_QWORD *)&v18 = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v5;
}
