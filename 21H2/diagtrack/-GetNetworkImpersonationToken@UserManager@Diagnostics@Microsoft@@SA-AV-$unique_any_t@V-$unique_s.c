/*
 * XREFs of ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180180E70
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016EA80 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180192C08 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FFA34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801381F8 (-GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::UserManager::GetNetworkImpersonationToken(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // rbx
  __int64 LoggedInUserContext; // rdi
  int UserToken; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = a1;
    *a1 = 0LL;
    LoggedInUserContext = 0LL;
    if ( (unsigned __int16)(dword_180394E7E - 3) > 1u )
    {
      if ( (dword_180394E68 & 0x100) != 0 )
      {
        LoggedInUserContext = Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(*(&xmmword_180394DD0 + 1));
      }
      else
      {
        if ( *(_DWORD *)&CallbackContext <= 4u || !tlgKeywordOn((__int64)&CallbackContext, 20480LL) )
          return v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_1803324C6);
      }
    }
    else
    {
      LOBYTE(LoggedInUserContext) = *(_QWORD *)xmmword_180394E20 != 0LL;
    }
    if ( LoggedInUserContext )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v4,
        0LL);
      UserToken = UMgrQueryUserToken(LoggedInUserContext, v4);
      if ( UserToken < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4D2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)UserToken);
        JUMPOUT(0x180180F5ALL);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4D5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      a4);
    return a1;
  }
  return v4;
}
