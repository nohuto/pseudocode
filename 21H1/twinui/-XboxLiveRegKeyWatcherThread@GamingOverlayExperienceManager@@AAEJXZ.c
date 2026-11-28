/*
 * XREFs of ?XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10275BFD
 * Callers:
 *     ?StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CGKPAX@Z @ 0x102750C0 (-StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CGKPAX@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$DoInvoke@V_lambda_b284f345aefc09484c6a6d735024dcd5_@@@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_b284f345aefc09484c6a6d735024dcd5_@@@Z @ 0x10122EA5 (--$DoInvoke@V_lambda_b284f345aefc09484c6a6d735024dcd5_@@@-$EventSource@U-$ITypedEventHandler@PAU.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QBEIXZ @ 0x102700ED (-GetSize@-$EventSource@U-$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@In.c)
 */

int __thiscall GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // edi
  int v2; // ebx
  HKEY *v3; // eax
  void *Key; // eax
  HANDLE EventW; // eax
  void *v6; // esi
  void *v7; // eax
  DWORD v8; // eax
  _RTL_CRITICAL_SECTION *v9; // edi
  RTL_SRWLOCK *v10; // eax
  PVOID Ptr; // ecx
  void **v12; // edx
  BOOL (__stdcall **v13)(HANDLE); // ecx
  void *v15; // [esp+0h] [ebp-68h]
  const char *v16; // [esp+4h] [ebp-64h]
  const char *v17; // [esp+8h] [ebp-60h]
  LSTATUS (__stdcall *v18)(HKEY); // [esp+18h] [ebp-50h] BYREF
  HKEY v19; // [esp+1Ch] [ebp-4Ch] BYREF
  BOOL (__stdcall *v20)(HANDLE); // [esp+20h] [ebp-48h] BYREF
  void *v21; // [esp+24h] [ebp-44h] BYREF
  BOOL (__stdcall *v22)(HANDLE); // [esp+28h] [ebp-40h] BYREF
  void *v23; // [esp+2Ch] [ebp-3Ch] BYREF
  void (__stdcall *v24)(LPCRITICAL_SECTION); // [esp+30h] [ebp-38h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [esp+34h] [ebp-34h] BYREF
  BOOL (__stdcall *v26)(HANDLE); // [esp+38h] [ebp-30h] BYREF
  void *v27; // [esp+3Ch] [ebp-2Ch] BYREF
  void (__stdcall *v28)(LPCRITICAL_SECTION); // [esp+40h] [ebp-28h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [esp+44h] [ebp-24h] BYREF
  int v30; // [esp+48h] [ebp-20h] BYREF
  RTL_SRWLOCK *v31; // [esp+4Ch] [ebp-1Ch] BYREF
  HKEY hKey; // [esp+50h] [ebp-18h] BYREF
  RTL_SRWLOCK *v33; // [esp+54h] [ebp-14h]
  char v34; // [esp+5Bh] [ebp-Dh]
  int v35; // [esp+64h] [ebp-4h]
  void *retaddr; // [esp+6Ch] [ebp+4h]

  v1 = this;
  v33 = this;
  v2 = 0;
  hKey = 0;
  v35 = 1;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  Key = (void *)RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\XboxLive", 0, 0, 0, 0x10u, 0, v3, 0);
  if ( Key )
  {
    v2 = wil::details::in1diag3::Return_Win32(
           (int)retaddr,
           (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
           Key,
           (unsigned int)v15,
           v16,
           (unsigned int)v17);
  }
  else
  {
    while ( 1 )
    {
      EventW = CreateEventW(0, 1, 0, 0);
      v6 = EventW;
      LOBYTE(v35) = 2;
      if ( !EventW || EventW == (HANDLE)-1 )
        break;
      v7 = (void *)RegNotifyChangeKeyValue(hKey, 1, 5u, EventW, 1);
      if ( v7 )
      {
        v2 = wil::details::in1diag3::Return_Win32(
               (int)retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               v7,
               (unsigned int)v15,
               v16,
               (unsigned int)v17);
        goto LABEL_23;
      }
      v8 = WaitForSingleObject(v6, 0x1388u);
      v34 = 0;
      if ( v8 )
      {
        if ( v8 != 258 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v15,
            (unsigned int)v16,
            v17);
          v34 = 1;
        }
      }
      else
      {
        v30 = 0;
        v31 = v1;
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_b284f345aefc09484c6a6d735024dcd5_>(
          v1 + 68,
          (int)&v31,
          (int)&v30);
      }
      v9 = (_RTL_CRITICAL_SECTION *)&v1[62];
      EnterCriticalSection(v9);
      LOBYTE(v35) = 4;
      if ( v34
        || !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize(v33 + 68) )
      {
        v10 = v33;
        Ptr = v33[71].Ptr;
        if ( Ptr && Ptr != (PVOID)-1 )
        {
          wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(Ptr);
          v10 = v33;
        }
        v10[71].Ptr = 0;
        LOBYTE(v35) = 2;
        if ( v9 )
        {
          v25 = v9;
          v24 = LeaveCriticalSection;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v25);
        }
        LOBYTE(v35) = 5;
        v12 = &v23;
        v13 = &v22;
        v23 = v6;
        v22 = CloseHandle;
        goto LABEL_26;
      }
      LOBYTE(v35) = 2;
      if ( v9 )
      {
        v29 = v9;
        v28 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v29);
      }
      LOBYTE(v35) = 6;
      v27 = v6;
      v26 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
      v1 = v33;
      LOBYTE(v35) = 1;
    }
    v2 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      1327,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      (unsigned int)v15,
      v16,
      (int)v17);
LABEL_23:
    LOBYTE(v35) = 3;
    if ( v6 && v6 != (void *)-1 )
    {
      v12 = &v21;
      v21 = v6;
      v13 = &v20;
      v20 = CloseHandle;
LABEL_26:
      wistd::invoke<int (__stdcall *)(void *),void * &>(v13, v12);
    }
    LOBYTE(v35) = 1;
  }
  v35 = 7;
  if ( hKey )
  {
    v19 = hKey;
    v18 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
  }
  return v2;
}
