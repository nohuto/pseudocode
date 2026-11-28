/*
 * XREFs of ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AA850
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180092B98 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180092B98.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099C10 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x18010EFF4 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ @ 0x1801458B4 (-initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801A9C54 (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801AB948 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1801AC370 (-_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K@Z.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802565A0 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Agent::OnTransportError(
        Microsoft::Diagnostics::Agent *this,
        unsigned int a2,
        _BYTE **a3)
{
  bool v6; // di
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // r8
  char v11; // bl
  __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  void *v16; // rax
  char **v17; // rax
  __m128i v19; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v20[4]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-25h] BYREF
  _BYTE v22[16]; // [rsp+48h] [rbp-21h] BYREF
  char *v23[4]; // [rsp+58h] [rbp-11h] BYREF
  char *v24[4]; // [rsp+78h] [rbp+Fh] BYREF

  v6 = 0;
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
  {
    v21 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180332F89,
      v7,
      v8,
      (__int64)&v21);
  }
  if ( a2 == -2147024775 )
  {
    v9 = (__int64)*(&xmmword_180392D70 + 1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v19,
      (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)*(&xmmword_180392D70 + 1) + 56));
    ++*(_DWORD *)(v9 + 332);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v19);
  }
  else
  {
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionErrorsCounter(*(&xmmword_180392D70 + 1), a2);
  }
  v11 = *Microsoft::Diagnostics::IoRequest::GetType(*a3, v20, v10);
  Microsoft::Diagnostics::IoRequestType::initialize();
  LOBYTE(v12) = v11;
  v19 = *(__m128i *)Microsoft::Diagnostics::IoRequestType::_from_value_loop(v22, v12, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v19) )
  {
    v13 = (&`Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_array'::`2'::value)[v19.m128i_i64[1]];
    v19.m128i_i8[0] = 1;
    v19.m128i_i64[1] = (__int64)v13;
  }
  else
  {
    v19.m128i_i8[0] = 0;
    v19.m128i_i64[1] = 0LL;
  }
  v14 = _mm_srli_si128(v19, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v19) != 0);
  v19.m128i_i64[0] = v14;
  v15 = -1LL;
  do
    ++v15;
  while ( *(_BYTE *)(v14 + v15) );
  v19.m128i_i64[1] = v15;
  v16 = (void *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v24, (__int64)&v19);
  std::operator+<wchar_t>((__int64)v23, (__int64)L"Type: ", v16);
  std::wstring::_Tidy_deallocate(v24);
  v17 = v23;
  if ( v23[3] >= (char *)8 )
    v17 = (char **)v23[0];
  v19.m128i_i64[0] = (__int64)v17;
  v19.m128i_i64[1] = (__int64)v23[2];
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(qword_180392978, 0, a2, &v19);
  if ( a2 == -2147024775 || a2 == -2147023670 )
    v6 = 1;
  Microsoft::Diagnostics::Agent::SignalReset(this, v6);
  std::wstring::_Tidy_deallocate(v23);
  return 0LL;
}
