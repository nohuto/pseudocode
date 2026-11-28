/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x1801E261C
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180023F7C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004F14 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025460 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005EC90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800F6174 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800FD2B0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180127764 (-at@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18014C170 (IsPicRetrieveFileInfoPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        void **a4,
        _BYTE *a5,
        void **a6)
{
  char IsEnabled; // al
  char **v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  char **v14; // rcx
  int FileInfo; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char **v19; // rax
  __int64 v20; // rcx
  wchar_t *v21; // rdx
  __int64 v22; // r10
  void *v23; // rax
  unsigned __int64 v24; // r10
  _QWORD v25[2]; // [rsp+30h] [rbp-69h] BYREF
  __m128i v26; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v27[4]; // [rsp+50h] [rbp-49h] BYREF
  __m128i v28; // [rsp+60h] [rbp-39h] BYREF
  __m128i v29; // [rsp+70h] [rbp-29h] BYREF
  char *Src[2]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v31; // [rsp+90h] [rbp-9h]
  unsigned __int64 v32; // [rsp+98h] [rbp-1h]

  std::wstring::assign<std::wstring_view,void>((void **)a3, (__m128i *)&off_1802E8720);
  std::wstring::assign<std::wstring_view,void>(a4, (__m128i *)&off_1802E8720);
  *a5 = 1;
  if ( IsPicRetrieveFileInfoPresent() && (*(_BYTE *)(a1 + 160) || (((_WORD)dword_180394E7E - 2) & 0xFFFD) != 0) )
  {
    v26 = *(__m128i *)&off_1802E8740;
    v28 = *a2;
    if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v28, &v26) )
      return;
    std::wstring::wstring(Src, (__m128i *)&off_1802E8730);
    std::wstring::append<std::wstring_view,void>(Src, a2);
    v25[0] = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
    v11 = Src;
    if ( IsEnabled )
    {
      if ( v32 >= 8 )
        v11 = (char **)Src[0];
      if ( (int)PicRetrieveFileInfo(v11, 17LL, v25) < 0 )
      {
        v14 = Src;
        if ( v32 >= 8 )
          v14 = (char **)Src[0];
        FileInfo = PicRetrieveFileInfo(v14, 16LL, v25);
        v13 = (unsigned int)FileInfo;
        if ( FileInfo < 0 )
        {
          if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x40000LL) )
          {
            v27[0] = v17;
            v19 = Src;
            if ( v32 >= 8 )
              v19 = (char **)Src[0];
            v26.m128i_i64[0] = (__int64)v19;
            v26.m128i_i16[4] = 2 * v31;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
              v16,
              byte_180338261,
              v17,
              v18,
              v26.m128i_i64,
              (__int64)v27);
          }
LABEL_20:
          std::wstring::_Tidy_deallocate(Src);
          return;
        }
      }
    }
    else
    {
      if ( v32 >= 8 )
        v11 = (char **)Src[0];
      if ( (int)PicRetrieveFileInfo(v11, 256LL, v25) < 0 )
        goto LABEL_20;
    }
    v28.m128i_i64[0] = (__int64)v25;
    v28.m128i_i8[8] = 1;
    v20 = v25[0];
    if ( v25[0] )
    {
      std::wstring::assign((void **)a3, *(_WORD **)(v25[0] + 8LL));
      std::wstring::assign(a4, *(_WORD **)v25[0]);
      v21 = word_1802F4BE8;
      if ( *(_QWORD *)(v25[0] + 56LL) )
        v21 = *(wchar_t **)(v25[0] + 56LL);
      std::wstring::assign(a6, v21);
      v29 = *(__m128i *)&off_1802E8720;
      v22 = *(_QWORD *)(a3 + 16);
      v23 = (void *)a3;
      if ( *(_QWORD *)(a3 + 24) >= 8uLL )
        v23 = *(void **)a3;
      v26.m128i_i64[0] = (__int64)v23;
      v26.m128i_i64[1] = v22;
      if ( std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(&v26, &v29) )
      {
        v12 = 3LL;
        if ( v24 > 3 && *(_WORD *)std::wstring::at((_QWORD *)a3, 3LL) == 48 )
          *a5 = 0;
      }
      v20 = v25[0];
    }
    PicFreeFileInfo(v20, v12, v13);
    goto LABEL_20;
  }
  *a5 = 0;
}
