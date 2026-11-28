/*
 * XREFs of ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800CBA28
 * Callers:
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1800CAA90 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U2@U1@U3@U2@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@4354AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@6@Z @ 0x18000E518 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U2@U1@U3@U2@U-$_tlgWrapp.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180076F1C (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A623C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7A5C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8B1C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800AE8C0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@QEAAAEAV?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800CB410 (--A-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$array@V-$array@UUse.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800CB8CC (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1800CB8CC.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800CB98C (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$map@V-.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800CC288 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012965C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A28C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::UserIdentityCache::PopulateCache(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __m128i *a4,
        unsigned __int8 a5,
        __m128i *a6)
{
  __int64 v7; // rbx
  int v10; // r15d
  int Identity; // r12d
  bool v12; // r14
  __int64 v13; // rsi
  int v14; // r9d
  __int64 v15; // r13
  char *v16; // rsi
  _FILETIME v17; // r15
  _QWORD *v18; // r14
  char v19; // r8
  __int64 v21; // rsi
  char *v22; // rax
  int *v23; // rax
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r9
  const wchar_t *v27; // rax
  const wchar_t *v28; // rcx
  wchar_t *v29; // rax
  bool v30; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v31[7]; // [rsp+71h] [rbp-8Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-88h] BYREF
  int v33; // [rsp+80h] [rbp-80h] BYREF
  char v34[12]; // [rsp+84h] [rbp-7Ch] BYREF
  __m128i v35; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v36; // [rsp+A0h] [rbp-60h]
  __m128i v37; // [rsp+B0h] [rbp-50h] BYREF
  __m128i *v38; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v39; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v40; // [rsp+E0h] [rbp-20h] BYREF
  const wchar_t *v41; // [rsp+E8h] [rbp-18h] BYREF
  char *Src[4]; // [rsp+F0h] [rbp-10h] BYREF
  char *v43[4]; // [rsp+110h] [rbp+10h] BYREF
  char *v44[4]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v45[1016]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v46[3]; // [rsp+548h] [rbp+448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+4C8h]

  SystemTimeAsFileTime = (_FILETIME)a4;
  v7 = a3;
  v40 = a2;
  v37.m128i_i64[0] = a1;
  v41 = (const wchar_t *)a2;
  v38 = a6;
  std::wstring::wstring(Src, a6);
  *a2 = 0LL;
  a2[1] = 0LL;
  v10 = 1;
  v36 = 1;
  v30 = 0;
  v35 = *a4;
  Identity = Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
               a1,
               v7,
               (__int128 *)v35.m128i_i8,
               a5,
               (__int64)Src,
               a2,
               (__int64)&v30);
  *(_DWORD *)v34 = Identity;
  v12 = a6->m128i_i64[1] == 0;
  if ( Identity >= 0 )
    v12 = v30;
  LOBYTE(v33) = 1;
  BYTE1(v33) = a5;
  v13 = *(unsigned __int8 *)Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(
                              &v33,
                              (unsigned __int16)v33);
  std::wstring::wstring(v43, a4);
  v15 = (unsigned int)v13;
  if ( v12 )
  {
    v16 = &std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::operator[](
             (char **)(v37.m128i_i64[0] + 80),
             (char *)v43)[320 * v13 + 80 * v7];
  }
  else
  {
    std::map<std::wstring,std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>::_Try_emplace<std::wstring const &,>(
      (__int64 **)(v37.m128i_i64[0] + 96),
      (__int64)&v35,
      (char *)v43,
      v14);
    v21 = v35.m128i_i64[0];
    v22 = (char *)std::wstring::wstring(v44, v38);
    v10 = 3;
    v36 = 3;
    std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>::_Try_emplace<std::wstring,>(
      (__int64 **)(v21 + 64),
      (__int64)&v35,
      v22);
    v16 = (char *)(80 * v15 + v35.m128i_i64[0] + 64);
  }
  if ( (v10 & 2) != 0 )
  {
    v36 = v10 & 0xFFFFFFFD;
    std::wstring::_Tidy_deallocate(v44);
  }
  if ( Identity >= 0 || !*((_QWORD *)v16 + 4) || Identity == *((_DWORD *)v16 + 6) )
  {
    v17 = SystemTimeAsFileTime;
  }
  else
  {
    v37.m128i_i64[0] = (__int64)L"MSAUserIdentityProvider_QueryMsaUserTicketFailed_0";
    v37.m128i_i64[1] = 50LL;
    v35 = v37;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v45,
      (__int64)&v35,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v37.m128i_i64[0] = (__int64)L"ErrorCode";
    v37.m128i_i64[1] = 9LL;
    v35 = v37;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v45, v46, &v35, v34);
    v37.m128i_i32[0] = v7;
    v39.m128i_i64[0] = (__int64)L"Type";
    v39.m128i_i64[1] = 4LL;
    v35 = v39;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v45, v46, &v35, v37.m128i_i8);
    v39.m128i_i64[0] = (__int64)L"SID";
    v39.m128i_i64[1] = 3LL;
    v35 = v39;
    v17 = SystemTimeAsFileTime;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v45,
      v46,
      &v35,
      *(__m128i **)&SystemTimeAsFileTime);
    v35 = 0LL;
    v23 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   &v37,
                   &v35);
    v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v45,
            *v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        251LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v45);
    Identity = *(_DWORD *)v34;
  }
  v18 = v40;
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v16, v40);
  std::wstring::operator=(v16 + 48, (char *)Src);
  LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
  SystemTimeAsFileTime.dwHighDateTime = v7;
  *((_FILETIME *)v16 + 2) = SystemTimeAsFileTime;
  *((_DWORD *)v16 + 6) = Identity;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *((_FILETIME *)v16 + 4) = SystemTimeAsFileTime;
  if ( Identity < 0 )
  {
    v19 = 5;
    if ( (unsigned __int8)(v16[40] + 1) < 5u )
      v19 = v16[40] + 1;
  }
  else
  {
    v19 = 0;
  }
  v16[40] = v19;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 257LL) )
  {
    v40 = (_QWORD *)Microsoft::Diagnostics::UserIdentityCache::k_backOffFiletimeValues[(unsigned __int8)v25];
    v31[0] = v25;
    SystemTimeAsFileTime = (_FILETIME)v26;
    v37.m128i_i32[0] = *((_DWORD *)v16 + 6);
    v27 = (const wchar_t *)Src;
    if ( Src[3] >= (char *)8 )
      v27 = (const wchar_t *)Src[0];
    v41 = v27;
    v28 = (const wchar_t *)v38;
    v39.m128i_i64[0] = v38->m128i_i64[0];
    v39.m128i_i16[4] = 2 * v38->m128i_i64[1];
    *(_DWORD *)v34 = *((_DWORD *)v16 + 5);
    v29 = *(wchar_t **)v16;
    if ( *(_QWORD *)v16 )
    {
      if ( *((_QWORD *)v29 + 3) >= 8uLL )
        v29 = *(wchar_t **)v29;
    }
    else
    {
      v29 = word_1802F4BE8;
    }
    v38 = (__m128i *)v29;
    v33 = a5;
    v35.m128i_i64[0] = **(_QWORD **)&v17;
    v35.m128i_i16[4] = 2 * *(_WORD *)(*(_QWORD *)&v17 + 8LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      (__int64)v28,
      byte_180343E3A,
      v25,
      v26,
      v35.m128i_i64,
      (__int64)&v33,
      (const wchar_t **)&v38,
      (__int64)v34,
      v39.m128i_i64,
      &v41,
      (__int64)&v37,
      (__int64)&SystemTimeAsFileTime,
      (__int64)v31,
      (__int64)&v40);
  }
  std::wstring::_Tidy_deallocate(v43);
  std::wstring::_Tidy_deallocate(Src);
  return v18;
}
