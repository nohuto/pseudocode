/*
 * XREFs of ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ @ 0x69960A05
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z @ 0x698DA9E8 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ @ 0x699064D8 (--1-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QAEJPAUHKEY__@@PBG_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x69923200 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_state@deta.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YGJPAPBG@Z @ 0x699863CB (-GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YGJPAPBG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69A1E773 (-close_reset@-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$integral_constan.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  int v3; // ebx
  PTP_TIMER ThreadpoolTimer; // esi
  HANDLE EventW; // esi
  _DWORD *v6; // eax
  int v7; // ecx
  void *Instance; // esi
  int *v9; // esi
  int v10; // eax
  HKEY *v11; // eax
  void *v12; // eax
  int v13; // ecx
  int *v14; // esi
  int v15; // eax
  void *v16; // [esp+0h] [ebp-10Ch]
  const unsigned __int16 **v17; // [esp+4h] [ebp-108h]
  const char *v18; // [esp+8h] [ebp-104h]
  int v19[2]; // [esp+10h] [ebp-FCh] BYREF
  _DWORD v20[16]; // [esp+18h] [ebp-F4h] BYREF
  int v21[2]; // [esp+58h] [ebp-B4h] BYREF
  _DWORD v22[16]; // [esp+60h] [ebp-ACh] BYREF
  char v23; // [esp+A0h] [ebp-6Ch] BYREF
  _BYTE v24[4]; // [esp+A4h] [ebp-68h] BYREF
  DWORD v25; // [esp+A8h] [ebp-64h]
  _BYTE v26[4]; // [esp+ACh] [ebp-60h] BYREF
  DWORD v27; // [esp+B0h] [ebp-5Ch]
  _BYTE v28[4]; // [esp+B4h] [ebp-58h] BYREF
  DWORD LastError; // [esp+B8h] [ebp-54h]
  void (__stdcall *v30)(wil::details *__hidden, struct wil::details::registry_watcher_state *); // [esp+BCh] [ebp-50h] BYREF
  _DWORD v31[2]; // [esp+C0h] [ebp-4Ch] BYREF
  void (__stdcall *v32)(wil::details *__hidden, struct wil::details::registry_watcher_state *); // [esp+C8h] [ebp-44h] BYREF
  void (__stdcall *v33)(wil::details *__hidden, struct wil::details::registry_watcher_state *); // [esp+CCh] [ebp-40h] BYREF
  void (__stdcall *v34)(HANDLE, void *); // [esp+D0h] [ebp-3Ch] BYREF
  int (__cdecl *v35)(PTP_TIMER); // [esp+D4h] [ebp-38h] BYREF
  int v36; // [esp+D8h] [ebp-34h] BYREF
  int v37; // [esp+DCh] [ebp-30h] BYREF
  int v38; // [esp+E0h] [ebp-2Ch] BYREF
  int v39; // [esp+E4h] [ebp-28h] BYREF
  int v40; // [esp+E8h] [ebp-24h] BYREF
  int v41; // [esp+ECh] [ebp-20h] BYREF
  HANDLE v42; // [esp+F0h] [ebp-1Ch] BYREF
  int v43; // [esp+F4h] [ebp-18h] BYREF
  HKEY hKey[5]; // [esp+F8h] [ebp-14h] BYREF

  if ( *((_BYTE *)this + 40) )
    return 1;
  *((_DWORD *)this + 11) = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  v3 = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_5c1d803c35383393d399a2387277393d_::_lambda_invoker_stdcall_, this, 0);
  if ( *((_DWORD *)this + 8) )
  {
    v43 = *((_DWORD *)this + 8);
    v28[0] = 0;
    LastError = GetLastError();
    v35 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v35, &v43);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v28);
  }
  *((_DWORD *)this + 8) = ThreadpoolTimer;
  if ( !ThreadpoolTimer )
    return wil::details::in1diag3::Return_GetLastError(
             (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
             v16,
             (unsigned int)v17,
             v18);
  EventW = CreateEventW(0, 1, 1, 0);
  v6 = (_DWORD *)((char *)this + 28);
  if ( (char *)this + 28 != &v23 )
  {
    if ( *v6 )
    {
      wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      v6 = (_DWORD *)((char *)this + 28);
    }
    *v6 = EventW;
    EventW = 0;
  }
  if ( EventW )
  {
    v42 = EventW;
    v34 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v34, &v42);
    v6 = (_DWORD *)((char *)this + 28);
  }
  if ( !*v6 )
    return wil::details::in1diag3::Return_GetLastError(
             (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
             v16,
             (unsigned int)v17,
             v18);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 9);
  Instance = (void *)CoCreateInstance(
                       &CLSID_SyncRootManager,
                       0,
                       1u,
                       &_GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                       (LPVOID *)this + 9);
  if ( (int)Instance < 0 )
    goto LABEL_15;
  v22[0] = &off_6980B830;
  v22[14] = v22;
  v22[1] = this;
  v37 = 0;
  wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (__stdcall *)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
    v7,
    (int)v21);
  v9 = (int *)((char *)this + 20);
  if ( (int *)((char *)this + 20) == &v37 )
  {
    v10 = v37;
  }
  else
  {
    if ( *v9 )
    {
      v41 = *v9;
      v26[0] = 0;
      v27 = GetLastError();
      v33 = wil::details::delete_registry_watcher_state;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v33, &v41);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v26);
    }
    *v9 = v37;
    v10 = 0;
  }
  if ( v10 )
  {
    v40 = v10;
    v32 = wil::details::delete_registry_watcher_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v40);
  }
  wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(v21);
  if ( *v9 )
  {
    Instance = (void *)Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
                         (Windows::Internal::SyncRootHelpers *)v16,
                         v17);
    if ( (int)Instance < 0 )
    {
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        Instance,
        (unsigned int)v16,
        (const char *)v17,
        (int)v18);
      return (int)Instance;
    }
    hKey[0] = 0;
    hKey[4] = 0;
    v11 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
    v12 = (void *)RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)v31[1], 0, 0x20119u, v11);
    if ( v12 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
             v12,
             (unsigned int)v16,
             (const char *)v17,
             (unsigned int)v18);
    }
    else
    {
      v20[0] = &off_6980B830;
      v20[14] = v20;
      v20[1] = this;
      v36 = 0;
      wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (__stdcall *)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned int,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
        hKey[0],
        &pszSubIdList,
        v13,
        (int)v19);
      v14 = (int *)((char *)this + 24);
      if ( (int *)((char *)this + 24) == &v36 )
      {
        v15 = v36;
      }
      else
      {
        if ( *v14 )
        {
          v39 = *v14;
          v24[0] = 0;
          v25 = GetLastError();
          v31[0] = wil::details::delete_registry_watcher_state;
          wistd::invoke<int (__stdcall *)(void *),void * &>(v31, &v39);
          wil::last_error_context::~last_error_context((wil::last_error_context *)v24);
        }
        *v14 = v36;
        v15 = 0;
      }
      if ( v15 )
      {
        v38 = v15;
        v30 = wil::details::delete_registry_watcher_state;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v38);
      }
      wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(v19);
      if ( *v14 )
      {
        *((_BYTE *)this + 40) = 1;
      }
      else
      {
        v3 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          (void *)0x8007000E,
          (unsigned int)v16,
          (const char *)v17,
          (int)v18);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)hKey);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      (void *)0x8007000E,
      (unsigned int)v16,
      (const char *)v17,
      (int)v18);
  }
  return v3;
}
