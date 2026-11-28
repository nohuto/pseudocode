/*
 * XREFs of ?SubscribeToServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800579C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180011940 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180058DD4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SubscribeToServices(
        GamingOverlayExperienceManager *this,
        struct IServiceProvider *a2)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 *v11; // r14
  __int64 v12; // rcx
  _OWORD *v13; // rax
  unsigned int v14; // r8d
  _OWORD *v15; // rdi
  _OWORD *v16; // rbx
  __int64 v17; // xmm1_8
  __int64 v18; // rbx
  HSTRING_HEADER *v19; // rax
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int128 v24; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER v25; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 224);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 224));
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 22, (__int64)a2);
  v5 = *((_QWORD *)this + 18);
  if ( v5 )
  {
    *((_QWORD *)this + 18) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
         &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
         (char *)this + 144);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v23);
    v7 = v8;
    if ( v8 < 0 )
    {
      v22 = 2957LL;
    }
    else
    {
      v9 = v23;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v9 + 72LL))(
             v9,
             0LL,
             &SID_ImmersiveLayout,
             &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             (char *)this + 160);
      v7 = v8;
      if ( v8 < 0 )
      {
        v22 = 2958LL;
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 20) + 40LL))(
               *((_QWORD *)this + 20),
               10LL,
               ((unsigned __int64)this + 72) & -(__int64)(this != (GamingOverlayExperienceManager *)48),
               (char *)this + 200);
        v7 = v8;
        if ( v8 < 0 )
        {
          v22 = 2965LL;
        }
        else
        {
          v10 = *((_QWORD *)this + 22);
          v11 = (__int64 *)((char *)this + 184);
          v12 = *((_QWORD *)this + 23);
          if ( v12 )
          {
            *v11 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          v8 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 &SID_ViewEventDispatcher,
                 &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                 (char *)this + 184);
          v7 = v8;
          if ( v8 >= 0 )
          {
            DWORD2(v24) = 0;
            *(_QWORD *)&v24 = GamingOverlayExperienceManager::OnViewEvent;
            v25.Reserved.Reserved1 = (char *)this - 48;
            *(_OWORD *)&v25.Reserved.Reserved2[8] = v24;
            v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v15 = 0LL;
            v16 = v13;
            if ( v13 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v13);
              v15 = v16;
              v17 = *(_QWORD *)&v25.Reserved.Reserved2[16];
              v16[1] = *(_OWORD *)&v25.Reserved.Reserved1;
              *(_QWORD *)v16 = off_18044E628;
              *((_QWORD *)v16 + 4) = v17;
            }
            v18 = *v11;
            v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &v25,
                    (const WCHAR **)&c_GamingOverlayAppId,
                    v14);
            v20 = (*(__int64 (__fastcall **)(__int64, _OWORD *, PVOID, _QWORD, char *))(*(_QWORD *)v18 + 48LL))(
                    v18,
                    v15,
                    v19[1].Reserved.Reserved1,
                    0LL,
                    (char *)this + 216);
            v7 = v20;
            if ( v20 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xBA8,
                (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                (const char *)(unsigned int)v20);
            else
              v7 = 0;
            if ( v15 )
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v15 + 16LL))(v15);
            goto LABEL_16;
          }
          v22 = 2971LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB89,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_17:
  if ( v2 )
    LeaveCriticalSection(v2);
  return v7;
}
