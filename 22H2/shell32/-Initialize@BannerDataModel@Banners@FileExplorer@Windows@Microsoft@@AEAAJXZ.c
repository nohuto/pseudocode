/*
 * XREFs of ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x18000FCFC
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18000FC28 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18000FF98 (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x1800101F4 (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x1800102E0 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z @ 0x18008EA90 (-GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180091E80 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B1000 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B1020 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180210B20 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x1805A3AEC (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(char *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v3; // r9
  const WCHAR *EventW; // rax
  HRESULT Instance; // ebx
  struct wil::details::registry_watcher_state *v6; // rdx
  wil::details *v7; // rcx
  const unsigned __int16 **v8; // rdx
  unsigned int v9; // eax
  struct wil::details::registry_watcher_state *v10; // rdx
  wil::details *v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  int *ppv; // [rsp+20h] [rbp-59h]
  unsigned int ppva; // [rsp+20h] [rbp-59h]
  LPCWSTR lpSubKey[2]; // [rsp+30h] [rbp-49h] BYREF
  int v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+48h] [rbp-31h] BYREF
  char *v20; // [rsp+50h] [rbp-29h]
  __int64 (__fastcall ***v21)(); // [rsp+B0h] [rbp+37h]
  HKEY phkResult; // [rsp+C0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( pv[80] )
    return 1LL;
  *((_DWORD *)pv + 21) = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 64,
    ThreadpoolTimer);
  if ( *((_QWORD *)pv + 8) )
  {
    EventW = (const WCHAR *)CreateEventW(0LL, 1, 1, 0LL);
    lpSubKey[0] = EventW;
    if ( pv + 56 != (char *)lpSubKey )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        pv + 56,
        EventW);
      lpSubKey[0] = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(lpSubKey);
    if ( *((_QWORD *)pv + 7) )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(pv + 72);
      Instance = CoCreateInstance(
                   &CLSID_SyncRootManager,
                   0LL,
                   1u,
                   &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                   (LPVOID *)pv + 9);
      if ( Instance < 0 )
      {
        v14 = 781LL;
      }
      else
      {
        v19 = off_1805B5A10;
        v20 = pv;
        v21 = &v19;
        lpSubKey[0] = 0LL;
        ppv = &v18;
        wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          lpSubKey,
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore");
        if ( pv + 40 == (char *)lpSubKey )
        {
          v7 = (wil::details *)lpSubKey[0];
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
            pv + 40,
            lpSubKey[0]);
          v7 = 0LL;
        }
        if ( v7 )
          wil::details::delete_registry_watcher_state(v7, v6);
        wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>(&v18);
        if ( *((_QWORD *)pv + 5) )
        {
          Instance = Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
                       (Windows::Internal::SyncRootHelpers *)lpSubKey,
                       v8);
          if ( Instance >= 0 )
          {
            phkResult = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
              &phkResult,
              0LL);
            v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20119u, &phkResult);
            if ( v9 )
            {
              Instance = wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0x31E,
                           (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                           (const char *)v9,
                           ppva);
            }
            else
            {
              v19 = off_1805B5A10;
              v20 = pv;
              v21 = &v19;
              lpSubKey[0] = 0LL;
              wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
                lpSubKey,
                phkResult,
                &pszStart);
              if ( pv + 48 == (char *)lpSubKey )
              {
                v11 = (wil::details *)lpSubKey[0];
              }
              else
              {
                wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
                  pv + 48,
                  lpSubKey[0]);
                v11 = 0LL;
              }
              if ( v11 )
                wil::details::delete_registry_watcher_state(v11, v10);
              wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>(&v18);
              if ( *((_QWORD *)pv + 6) )
              {
                pv[80] = 1;
                Instance = 0;
              }
              else
              {
                Instance = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x323,
                  (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)0x8007000ELL,
                  (int)&v18);
              }
            }
            if ( phkResult )
              RegCloseKey(phkResult);
            return (unsigned int)Instance;
          }
          v14 = 795LL;
        }
        else
        {
          Instance = -2147024882;
          v14 = 791LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)Instance,
        (int)ppv);
      return (unsigned int)Instance;
    }
    v13 = 779LL;
  }
  else
  {
    v13 = 775LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v13,
           (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
           v3);
}
