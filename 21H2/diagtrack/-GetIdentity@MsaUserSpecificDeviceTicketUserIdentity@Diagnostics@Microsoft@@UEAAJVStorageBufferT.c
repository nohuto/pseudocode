/*
 * XREFs of ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18027B1F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180062420 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x1800CA7E0 (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA?AU_GUID@@XZ @ 0x18018CA70 (-GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA-AU_GUID@@XZ.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@@Z @ 0x1801AFA80 (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AFBA4 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::GetIdentity(
        __int64 a1,
        char a2,
        __int64 a3,
        char *a4,
        _BYTE *a5)
{
  char **v6; // rax
  int Ticket; // eax
  unsigned int v8; // ebx
  unsigned int v10; // ebx
  __m128i v11; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v12; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v13; // [rsp+50h] [rbp-C8h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-B8h] BYREF
  char *v15[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+80h] [rbp-98h]
  unsigned __int64 v17; // [rsp+88h] [rbp-90h]
  void *v18[2]; // [rsp+90h] [rbp-88h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-78h]
  char *v20[10]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  *a5 = 1;
  Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(
    (__int64)*(&xmmword_180394D80 + 1),
    (__int64)v15,
    a2);
  if ( v16 )
  {
    v12 = (__int128)*Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdGuid(&v14);
    v13 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_msaTicketPolicy;
    v6 = v15;
    if ( v17 >= 8 )
      v6 = (char **)v15[0];
    v11.m128i_i64[0] = (__int64)v6;
    v11.m128i_i64[1] = v16;
    Microsoft::Diagnostics::DeviceTicket::DeviceTicket((__int64)v20, &v11, &v13, &v12);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)v20, v18);
    v8 = Ticket;
    if ( Ticket >= 0 )
    {
      std::wstring::operator=((__int64)a4, (__int64)v18);
      std::wstring::_Tidy_deallocate((char **)v18);
      std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(v20);
      std::wstring::_Tidy_deallocate(v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
        (const char *)(unsigned int)Ticket);
      std::wstring::_Tidy_deallocate((char **)v18);
      std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(v20);
      std::wstring::_Tidy_deallocate(v15);
      return v8;
    }
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 256LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803441FA);
    std::wstring::operator=(a4, byte_180392F88);
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x32,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
            (const char *)0xD);
    std::wstring::_Tidy_deallocate(v15);
    return v10;
  }
}
