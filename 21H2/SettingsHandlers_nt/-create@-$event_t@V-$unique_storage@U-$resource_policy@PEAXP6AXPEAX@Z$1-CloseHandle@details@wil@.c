/*
 * XREFs of ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800551E8
 * Callers:
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180052B98 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@In.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18005B0A4 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windo.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180071C1C (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windo.c)
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x180134650 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801B83FC (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_st.c)
 *     CoCreateCOMTaskServerObject @ 0x1801B9478 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18000DE3C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000F0B0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
        wil::details **a1,
        char a2,
        const WCHAR *a3)
{
  unsigned int v4; // edi
  wil::details *v5; // rcx
  wil::details *Event; // rbp
  wil::details *v7; // rsi
  DWORD LastError; // ebx
  void *v9; // rdx

  v4 = 0;
  Event = (wil::details *)CreateEventExW(0LL, a3, a2 & 3, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v7 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v7, v9);
      SetLastError(LastError);
    }
    *a1 = Event;
  }
  else
  {
    return (unsigned int)wil::details::GetLastErrorFailHr(v5);
  }
  return v4;
}
