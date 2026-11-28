/*
 * XREFs of ?SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180057FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180011940 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180059174 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SttExperienceManager::SubscribeToServices(SttExperienceManager *this, struct IServiceProvider *a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rbx
  __int64 *v6; // r15
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _OWORD *v10; // rax
  unsigned int v11; // r8d
  _OWORD *v12; // r14
  _OWORD *v13; // rbx
  __int64 v14; // xmm1_8
  __int64 v15; // rbx
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rbx
  _OWORD *v21; // rax
  unsigned int v22; // r8d
  _OWORD *v23; // rdi
  _OWORD *v24; // rbx
  __int64 v25; // xmm1_8
  __int64 v26; // rbx
  HSTRING_HEADER *v27; // rax
  int v28; // eax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // [rsp+30h] [rbp-40h] BYREF
  __int128 v33; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER v34; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (__int64 *)((char *)this + 168);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 21, (__int64)a2);
  v5 = *v2;
  v6 = (__int64 *)((char *)this + 184);
  v7 = *((_QWORD *)this + 23);
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v5 + 24LL))(
         v5,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 184);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x360,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  DWORD2(v33) = 0;
  *(_QWORD *)&v33 = SttExperienceManager::OnViewEvent;
  v34.Reserved.Reserved1 = (char *)this - 48;
  *(_OWORD *)&v34.Reserved.Reserved2[8] = v33;
  v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = 0LL;
  v13 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v10);
    v12 = v13;
    v14 = *(_QWORD *)&v34.Reserved.Reserved2[16];
    v13[1] = *(_OWORD *)&v34.Reserved.Reserved1;
    *(_QWORD *)v13 = off_180450338;
    *((_QWORD *)v13 + 4) = v14;
  }
  v15 = *v6;
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)&c_AppId, v11);
  v17 = (*(__int64 (__fastcall **)(__int64, _OWORD *, PVOID, _QWORD, char *))(*(_QWORD *)v15 + 48LL))(
          v15,
          v12,
          v16[1].Reserved.Reserved1,
          0LL,
          (char *)this + 216);
  v9 = v17;
  if ( v17 < 0 )
  {
    v30 = 877LL;
  }
  else
  {
    v18 = *((_QWORD *)this + 17);
    if ( v18 )
    {
      *((_QWORD *)this + 17) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (char *)this + 136);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
      v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
              a2,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v32);
      v9 = v19;
      if ( v19 < 0 )
      {
        v31 = 884LL;
      }
      else
      {
        v20 = v32;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v20 + 72LL))(
                v20,
                0LL,
                &SID_ImmersiveLayout,
                &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                (char *)this + 152);
        v9 = v19;
        if ( v19 < 0 )
        {
          v31 = 885LL;
        }
        else
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 19) + 40LL))(
                  *((_QWORD *)this + 19),
                  10LL,
                  ((unsigned __int64)this + 72) & -(__int64)(this != (SttExperienceManager *)48),
                  (char *)this + 200);
          v9 = v19;
          if ( v19 >= 0 )
          {
            DWORD2(v33) = 0;
            *(_QWORD *)&v33 = SttExperienceManager::OnPluginAppViewEvent;
            v34.Reserved.Reserved1 = (char *)this - 48;
            *(_OWORD *)&v34.Reserved.Reserved2[8] = v33;
            v21 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v23 = 0LL;
            v24 = v21;
            if ( v21 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v21);
              v23 = v24;
              v25 = *(_QWORD *)&v34.Reserved.Reserved2[16];
              v24[1] = *(_OWORD *)&v34.Reserved.Reserved1;
              *(_QWORD *)v24 = off_180450338;
              *((_QWORD *)v24 + 4) = v25;
            }
            v26 = *v6;
            v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &v34,
                    (const WCHAR **)&c_PluginAppId,
                    v22);
            v28 = (*(__int64 (__fastcall **)(__int64, _OWORD *, PVOID, _QWORD, char *))(*(_QWORD *)v26 + 48LL))(
                    v26,
                    v23,
                    v27[1].Reserved.Reserved1,
                    0LL,
                    (char *)this + 360);
            if ( v28 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x389,
                (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                (const char *)(unsigned int)v28);
            v9 = 0;
            if ( v23 )
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v23 + 16LL))(v23);
            goto LABEL_19;
          }
          v31 = 892LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_19:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
      goto LABEL_20;
    }
    v30 = 880LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    (const char *)(unsigned int)v17);
LABEL_20:
  if ( v12 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v12 + 16LL))(v12);
  return v9;
}
