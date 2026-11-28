/*
 * XREFs of ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022DAFC
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022B5F8 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022C0B4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004C74 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059D0C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18006C14C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18011FE0C (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801453D0 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(Microsoft::Diagnostics::ETWConsumer *this)
{
  const wchar_t *v2; // r8
  TRACEHANDLE v3; // r14
  signed int v4; // edi
  signed int LastError; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v10; // [rsp+3Ch] [rbp-CCh] BYREF
  signed int v11; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v12; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t v15[264]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+460h] [rbp+358h]

  memset_0(&Logfile, 0, sizeof(Logfile));
  v2 = (const wchar_t *)((char *)this + 32);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v2 = *(const wchar_t **)v2;
  StringCchCopyW(v15, 260LL, v2);
  Logfile.LoggerName = (LPWSTR)v15;
  Logfile.LogFileMode = 268435712;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback;
  Logfile.Context = this;
  v10 = 0;
  v12 = *(_OWORD *)&off_1802E7F40;
  v13 = *(_OWORD *)&off_1802E7F30;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v13, &v12, &v10);
  if ( !*Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v11, v10)
    || *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v11, v10) == 2 )
  {
    Logfile.LogFileMode |= 0x1000u;
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    (TRACEHANDLE *)this + 75,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( *((_BYTE *)this + 608) )
  {
    std::_Mutex_base::unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
  }
  else
  {
    v3 = OpenTraceW(&Logfile);
    if ( v3 == -1LL )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v4 = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
      (TRACEHANDLE *)this + 75,
      v3);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
    {
      v11 = v4;
      LOBYTE(v9) = *((_BYTE *)this + 80);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v6,
        byte_18033DC34,
        v7,
        v8,
        (__int64)&v9,
        (__int64)&v11);
    }
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v4);
      JUMPOUT(0x18022DD0DLL);
    }
  }
}
