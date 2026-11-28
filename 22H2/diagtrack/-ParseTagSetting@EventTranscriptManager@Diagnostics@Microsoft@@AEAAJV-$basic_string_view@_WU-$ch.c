/*
 * XREFs of ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x18026A268
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18026DA10 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000DD88 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002B9D0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002C340 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18007A7E8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180081C10 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800E04B0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800E3024 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010B148 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180256A10 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@$0A@@-$pair@V-.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x18025CEAC (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180271234 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::ParseTagSetting(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rsi
  size_t v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  size_t v10; // r8
  void **v11; // rdx
  unsigned __int64 v12; // rbx
  void **v13; // rdx
  char **v14; // rax
  int v15; // ebx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int128 *v21; // rax
  _DWORD v22[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+60h] [rbp-A8h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-98h] BYREF
  size_t v26; // [rsp+80h] [rbp-88h]
  unsigned __int64 v27; // [rsp+88h] [rbp-80h]
  char *v28[2]; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  int v30; // [rsp+B0h] [rbp-58h]
  __int128 v31; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v32; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v6 = a2[1];
  v7 = -1LL;
  v23 = *(_OWORD *)std::wstring_view::substr(a3, (__int64 *)&v24, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)Src, (__int64)&v23);
  std::string::string(&v31, "en-US");
  LOBYTE(v8) = 46;
  v9 = std::string::find(Src, v8, 0LL);
  if ( v9 != -1LL )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v28[0]) = 0;
    std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)Src, 0LL);
    v10 = v26;
    if ( v26 >= v9 )
      v10 = v9;
    v11 = Src;
    if ( v27 >= 0x10 )
      v11 = (void **)Src[0];
    std::string::assign(v28, v11, v10);
    std::string::operator=(&v31, (__int64)v28);
    std::string::_Tidy_deallocate(v28);
  }
  v22[0] = 0;
  v12 = v9 + 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v28[0]) = 0;
  std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)Src, v12);
  if ( v26 - v12 != -1LL )
    v7 = v26 - v12;
  v13 = Src;
  if ( v27 >= 0x10 )
    v13 = (void **)Src[0];
  std::string::assign(v28, (char *)v13 + v12, v7);
  v14 = v28;
  if ( si128.m128i_i64[1] >= 0x10uLL )
    v14 = (char **)v28[0];
  *(_QWORD *)&v24 = v14;
  *((_QWORD *)&v24 + 1) = si128.m128i_i64[0];
  v23 = v24;
  v15 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>((void **)&v23, v22);
  std::string::_Tidy_deallocate(v28);
  if ( v15 >= 0 )
  {
    std::string::string((__int64)v28, (__int64)&v31);
    v17 = v22[0];
    v30 = v22[0];
    std::pair<std::string,unsigned long>::operator=<std::pair<std::string,unsigned long>,0>(a4, (__int64)v28);
    std::string::_Tidy_deallocate(v28);
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
    {
      v22[0] = v17;
      v21 = &v31;
      if ( v32 >= 0x10 )
        v21 = (__int128 *)v31;
      *(_QWORD *)&v24 = v21;
      *(_QWORD *)&v23 = *a2;
      WORD4(v23) = 2 * v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v18,
        byte_180340C56,
        v19,
        v20,
        (__int64 *)&v23,
        (const wchar_t **)&v24,
        (__int64)v22);
    }
    std::string::_Tidy_deallocate((char **)&v31);
    std::string::_Tidy_deallocate((char **)Src);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x432,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v15);
    std::string::_Tidy_deallocate((char **)&v31);
    std::string::_Tidy_deallocate((char **)Src);
    return (unsigned int)v15;
  }
}
