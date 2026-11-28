/*
 * XREFs of ?GetProxyOverrideServer@ProxyConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800A2018
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016F350 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180193268 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x18000D4CC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180023EB4 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A29E4 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
const wchar_t *__fastcall Microsoft::Diagnostics::ProxyConfig::GetProxyOverrideServer(
        Microsoft::Diagnostics::ProxyConfig *this,
        const wchar_t *a2)
{
  const wchar_t *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  const wchar_t *v15; // rax
  int v16; // [rsp+40h] [rbp-9h] BYREF
  __int64 v17; // [rsp+48h] [rbp-1h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp+7h] BYREF
  Microsoft::Diagnostics::ProxyConfig *v19; // [rsp+58h] [rbp+Fh] BYREF
  char v20; // [rsp+60h] [rbp+17h]
  char *v21[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v18 = a2;
  v19 = this;
  std::_Mutex_base::lock(this);
  v20 = 1;
  (*(void (__fastcall **)(_QWORD, char **))(**((_QWORD **)this + 14) + 8LL))(*((_QWORD *)this + 14), v21);
  v4 = (const wchar_t *)((char *)this + 120);
  if ( std::operator!=<wchar_t>((char *)v21, (_QWORD *)this + 15) )
  {
    std::wstring::operator=((__int64)this + 120, (__int64)v21);
    *((_DWORD *)this + 38) = 0;
    *((_DWORD *)this + 39) = 0;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4608LL) )
    {
      v11 = (const wchar_t *)((char *)this + 120);
      if ( *((_QWORD *)this + 18) >= 8uLL )
        v11 = *(const wchar_t **)v4;
      v17 = (__int64)v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_18033FA7D,
        v9,
        v10,
        (const wchar_t **)&v17);
    }
  }
  if ( Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse(this) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4608LL) )
    {
      v15 = (const wchar_t *)((char *)this + 120);
      if ( *((_QWORD *)this + 18) >= 8uLL )
        v15 = *(const wchar_t **)v4;
      v18 = v15;
      v16 = *((_DWORD *)this + 39);
      LODWORD(v17) = *((_DWORD *)this + 38);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
        v12,
        byte_18033FAC3,
        v13,
        v14,
        (__int64)&v17,
        (__int64)&v16,
        &v18);
    }
    std::wstring::wstring((__int64)a2, (__int64)this + 120);
    std::wstring::_Tidy_deallocate(v21);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v19);
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_18038A278 & 0x1200) != 0
      && (qword_18038A280 & 0x1200) == qword_18038A280 )
    {
      if ( *((_QWORD *)this + 18) >= 8uLL )
        v4 = *(const wchar_t **)v4;
      v18 = v4;
      LODWORD(v17) = *((_DWORD *)this + 39);
      v16 = *((_DWORD *)this + 38);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
        v5,
        byte_18033FA04,
        v6,
        v7,
        (__int64)&v16,
        (__int64)&v17,
        &v18);
    }
    std::wstring::wstring((__int64)a2, (__int64)&unk_180390EA8);
    std::wstring::_Tidy_deallocate(v21);
    std::_Mutex_base::unlock(this);
  }
  return a2;
}
