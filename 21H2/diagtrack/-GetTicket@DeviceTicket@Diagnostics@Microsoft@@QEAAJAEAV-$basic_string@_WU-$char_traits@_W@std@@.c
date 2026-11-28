/*
 * XREFs of ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AFBA4
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18016C3B8 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018A47C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180192C08 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18027B1F0 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800078D0 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x18011A354 (--$assign@Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18011A38C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011AE2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@Z @ 0x18011B48C (--$call@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@-$factory_cache_entry@UOnlineIdSystemAut.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1801AF6FC (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket(__int64 a1, void **a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  char *v6; // rax
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // r8
  __int64 (__fastcall ***v10)(); // rdx
  int v11; // ecx
  unsigned int v12; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  char *v17; // [rsp+40h] [rbp-98h] BYREF
  __int64 v18; // [rsp+48h] [rbp-90h] BYREF
  __int64 v19; // [rsp+50h] [rbp-88h] BYREF
  char *v20; // [rsp+58h] [rbp-80h] BYREF
  int v21[2]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v22; // [rsp+70h] [rbp-68h] BYREF
  __int64 (__fastcall **v23)(); // [rsp+80h] [rbp-58h] BYREF
  __int128 v24; // [rsp+88h] [rbp-50h]
  __int64 (__fastcall ***v25)(); // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 256LL) )
  {
    v20 = (char *)(a1 + 64);
    v6 = (char *)(a1 + 32);
    if ( *(_QWORD *)(a1 + 56) >= 8uLL )
      v6 = *(char **)v6;
    v17 = v6;
    v7 = a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v7 = *(_QWORD *)a1;
    *(_QWORD *)v21 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>>(
      a1,
      byte_1803358CE,
      v4,
      v5,
      (const wchar_t **)v21,
      (const wchar_t **)&v17,
      (__int64 *)&v20);
  }
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::call<_lambda_6b76af21cc92df673b821af603ee90c4_ &>(
    a1,
    &v19);
  v22 = *(_OWORD *)(a1 + 64);
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 56LL))(v19, &v22);
  winrt::check_hresult(v8);
  *(_QWORD *)&v22 = &v19;
  *((_QWORD *)&v22 + 1) = a1;
  v23 = off_1802E0DE0;
  v24 = v22;
  v25 = &v23;
  Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>(
    (winrt *)&v18,
    (__int64)&v23,
    v9,
    4u);
  if ( v25 )
  {
    v10 = &v23;
    LOBYTE(v10) = v25 != &v23;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v25)[4])(v25, v10);
    v25 = 0LL;
  }
  LODWORD(v17) = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v18 + 64LL))(v18, &v17);
  winrt::check_hresult(v11);
  v12 = (unsigned int)v17;
  if ( (int)v17 >= 0 )
  {
    v17 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v18 + 48LL))(v18, &v17);
    winrt::check_hresult(v14);
    *(_QWORD *)&v22 = v17;
    if ( v17 )
    {
      v20 = 0LL;
      v15 = (*(__int64 (__fastcall **)(char *, char **))(*(_QWORD *)v17 + 48LL))(v17, &v20);
      winrt::check_hresult(v15);
      *(_QWORD *)v21 = v20;
      v17 = 0LL;
      v16 = (*(__int64 (__fastcall **)(char *, char **))(*(_QWORD *)v20 + 48LL))(v20, &v17);
      winrt::check_hresult(v16);
      v20 = v17;
      std::wstring::assign<winrt::hstring,void>(a2, (HSTRING *)&v20);
      winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v20);
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v21);
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v22);
      if ( v18 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
      if ( v19 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)0x87C51026LL);
      if ( v18 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
      if ( v19 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
      return 2277838886LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
      (const char *)(unsigned int)v17);
    if ( v18 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
    if ( v19 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
    return v12;
  }
}
