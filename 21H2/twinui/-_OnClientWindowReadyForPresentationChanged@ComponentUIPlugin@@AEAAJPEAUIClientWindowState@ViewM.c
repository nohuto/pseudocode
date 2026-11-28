/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18019E390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003FB78 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003FE14 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009D930 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v6; // eax
  unsigned int LastError; // ebx
  __int64 v8; // rdx
  int v9; // eax
  void *v10; // rdx
  const char *v11; // r9
  void *v12; // rdx
  void *v13; // rdx
  unsigned int v15; // [rsp+30h] [rbp-30h] BYREF
  wil::details *v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v18[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v20; // [rsp+88h] [rbp+28h] BYREF
  char v21; // [rsp+98h] [rbp+38h] BYREF

  v18[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
         &v17);
  LastError = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 48LL))(v17, &v15);
    LastError = v6;
    if ( v6 < 0 )
    {
      v8 = 693LL;
      goto LABEL_9;
    }
    v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v21);
    LastError = v6;
    if ( v6 < 0 )
    {
      v8 = 696LL;
      goto LABEL_9;
    }
    v20 = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 32) + 200LL))(
           *((_QWORD *)this + 32),
           v15,
           &v20);
    LastError = v6;
    if ( v6 < 0 )
    {
      v8 = 698LL;
      goto LABEL_9;
    }
    if ( v21 && !v20 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
      v18[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
      v16 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &v16,
        0LL);
      v9 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
             (char *)this + 120,
             v15,
             0LL,
             &v16);
      LastError = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C1,
          (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v9);
LABEL_16:
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
          &v16,
          v12);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v18);
        goto LABEL_19;
      }
      if ( !v16 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x2C2,
                      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                      v11);
        goto LABEL_16;
      }
      wil::details::SetEvent(v16, v10);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        &v16,
        v13);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v18);
    }
    LastError = 0;
    goto LABEL_19;
  }
  v8 = 690LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v6);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  return LastError;
}
