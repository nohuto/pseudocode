/*
 * XREFs of ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802641D4
 * Callers:
 *     ?ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1801C1A34 (-ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800B1F04 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FFD34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180145C0C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ChangePauseState(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  std::_Mutex_base *v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
  if ( *((_BYTE *)this + 1937) )
  {
    *((_BYTE *)this + 1936) = a2;
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180340CE6);
LABEL_5:
    std::_Mutex_base::unlock(v4);
    return;
  }
  if ( *((_BYTE *)this + 1938) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180340CAA);
    goto LABEL_5;
  }
  *((_BYTE *)this + 1936) = a2;
  std::_Mutex_base::unlock(v4);
  if ( a2 && (unsigned __int64)(*((_QWORD *)this + 20) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2208));
    v5 = (_QWORD *)*((_QWORD *)this + 286);
    if ( v5 )
      sqlite3_interrupt(*v5);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2208));
    std::_Mutex_base::lock(v4);
    v6 = (_QWORD *)*((_QWORD *)this + 244);
    if ( v6 )
      sqlite3_interrupt(*v6);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 21);
    std::_Mutex_base::unlock(v4);
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 20), 0x2710u) )
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)this + 20,
        0LL);
    else
      wil::details::in1diag3::Log_Win32(
        retaddr,
        1040LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x5B4);
  }
}
