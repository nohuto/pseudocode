/*
 * XREFs of ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180133F7C
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016F350 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180193268 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x180005828 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ProxyConfig::Update(std::_Mutex_base *this, __int64 a2, int a3)
{
  __int64 v6; // r11
  unsigned int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 *v11; // rdx
  _QWORD *v12; // rcx
  unsigned int v13; // r8d
  __int16 v14; // r11
  unsigned __int16 *v15; // [rsp+30h] [rbp-18h] BYREF
  __int16 v16; // [rsp+38h] [rbp-10h]
  int v17; // [rsp+60h] [rbp+18h] BYREF

  std::_Mutex_base::lock(this);
  v6 = *(_QWORD *)(a2 + 8);
  if ( a3 >= 0 )
  {
    if ( v6 )
      *((_DWORD *)this + 38) = 0;
    else
      *((_DWORD *)this + 39) = 0;
    goto LABEL_4;
  }
  if ( v6 )
  {
    v12 = (_QWORD *)((char *)this + 120);
    if ( *((_QWORD *)this + 18) >= 8uLL )
      v12 = (_QWORD *)*v12;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           (__int64)v12,
           *((_QWORD *)this + 17),
           *(unsigned __int16 **)a2,
           _mm_srli_si128(*(__m128i *)a2, 8).m128i_i64[0]) )
    {
      v13 = *((_DWORD *)this + 38) + 1;
      *((_DWORD *)this + 38) = v13;
      if ( v13 >= 3 )
      {
        *((_DWORD *)this + 39) = 0;
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4608LL) )
        {
          v16 = 2 * v14;
          v11 = (unsigned __int8 *)&unk_18033F99E;
          goto LABEL_18;
        }
      }
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 39) + 1;
    *((_DWORD *)this + 39) = v7;
    if ( v7 >= 3 )
    {
      *((_DWORD *)this + 38) = 0;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4608LL) )
      {
        v16 = 0;
        v11 = (unsigned __int8 *)&unk_18033F938;
LABEL_18:
        v15 = *(unsigned __int16 **)a2;
        v17 = v9;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
          v8,
          v11,
          v9,
          v10,
          (__int64)&v17,
          (__int64 *)&v15);
      }
    }
  }
LABEL_4:
  std::_Mutex_base::unlock(this);
}
