/*
 * XREFs of ?XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800B4BC0
 * Callers:
 *     ?StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x1800B4B10 (-StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800274D0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180027EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071F38 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$InvokeAll@PEAVGamingOverlayExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVGamingOverlayExperienceManager@@$$T@Z @ 0x18009530C (--$InvokeAll@PEAVGamingOverlayExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAUIGa.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ @ 0x1800B4D8C (-GetSize@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@I.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017FF44 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread(GamingOverlayExperienceManager *this)
{
  unsigned __int32 v2; // eax
  char *EventW; // rax
  char *v4; // rdi
  unsigned __int32 v5; // eax
  DWORD v6; // eax
  const char *v7; // r9
  char v8; // bp
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HKEY hKey; // [rsp+88h] [rbp+10h] BYREF
  char *v13; // [rsp+90h] [rbp+18h]
  char *v14; // [rsp+98h] [rbp+20h]

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v2 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\XboxLive", 0, 0LL, 0, 0x10u, 0LL, &hKey, 0LL);
  if ( v2 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x529,
           (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
           (const char *)v2);
  }
  else
  {
    while ( 1 )
    {
      EventW = (char *)CreateEventW(0LL, 1, 0, 0LL);
      v4 = EventW;
      v13 = EventW;
      if ( (unsigned __int64)(EventW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        break;
      v5 = RegNotifyChangeKeyValue(hKey, 1, 5u, EventW, 1);
      if ( v5 )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x537,
               (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               (const char *)v5);
        goto LABEL_22;
      }
      v6 = WaitForSingleObject(v4, 0x1388u);
      v8 = 0;
      if ( v6 )
      {
        if ( v6 != 258 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x549,
            (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v7);
          v8 = 1;
        }
      }
      else
      {
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<GamingOverlayExperienceManager *,std::nullptr_t>(
          (RTL_SRWLOCK *)this + 63,
          (__int64)this);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 464));
      v14 = (char *)this + 464;
      if ( v8
        || !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((char *)this + 504) )
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 66,
          0LL);
        if ( this != (GamingOverlayExperienceManager *)-464LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 464));
        CloseHandle(v4);
        v9 = 0;
        goto LABEL_15;
      }
      if ( this != (GamingOverlayExperienceManager *)-464LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 464));
      CloseHandle(v4);
    }
    v9 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52F,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
LABEL_22:
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
  }
LABEL_15:
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
