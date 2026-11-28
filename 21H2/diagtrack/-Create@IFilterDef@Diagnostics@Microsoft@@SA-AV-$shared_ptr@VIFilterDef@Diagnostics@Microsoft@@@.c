/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180071A94
 * Callers:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800550D0 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180072320 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800536B8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071E64 (--0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180071EF4 (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 *     ??$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDualPropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180072060 (--$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDualPro.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800721CC (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     _lambda_c8b07a5bbf1fe4582795ad55b7011302_::operator() @ 0x1800722B4 (_lambda_c8b07a5bbf1fe4582795ad55b7011302_--operator().c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18014532C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18014C170 (IsPicRetrieveFileInfoPresent.c)
 *     ??$?0$$V@?$_Ref_count_obj@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180207F5C (--$-0$$V@-$_Ref_count_obj@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180207FF8 (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18020806C (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1802080EC (--$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScriptFilter@Dia.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::IFilterDef::Create(_QWORD *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __m128i v7; // xmm1
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __m128i v14; // xmm1
  unsigned __int64 v15; // xmm0_8
  __m128i v17; // xmm1
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // r8
  __m128i v20; // xmm1
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // r8
  _QWORD *v23; // rax
  std::_Ref_count_base *v24; // rcx
  __int64 v25; // rax
  __m128i v26; // xmm1
  unsigned __int64 v27; // xmm0_8
  __int64 v28; // r8
  _QWORD *v29; // rax
  __m128i *v30; // [rsp+20h] [rbp-30h] BYREF
  char v31; // [rsp+28h] [rbp-28h]
  std::_Ref_count_base *v32[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v33; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _DWORD *v35; // [rsp+78h] [rbp+28h]
  void *v36; // [rsp+78h] [rbp+28h]

  v30 = a2;
  v31 = 1;
  v4 = *a2;
  *(_OWORD *)v32 = *(_OWORD *)&off_1802DBDF8;
  v5 = 25LL;
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v6 < 0x19 )
    v5 = v6;
  if ( !(unsigned int)_o__wcsnicmp(L"dualtriggerpropertyfilter", v4.m128i_i64[0], v5) && LODWORD(v32[1]) == (_DWORD)v6 )
  {
    v23 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DualPropertyFilterDef,>(v32);
    goto LABEL_23;
  }
  v7 = *a2;
  *(_OWORD *)v32 = *(_OWORD *)&off_1802DBE08;
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  v9 = 14LL;
  v10 = 14LL;
  if ( v8 < 0xE )
    v10 = v8;
  if ( !(unsigned int)_o__wcsnicmp(L"fileinfofilter", v7.m128i_i64[0], v10) && LODWORD(v32[1]) == (_DWORD)v8 )
  {
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v12, v11, v13) )
      v23 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::PicFileInfoFilterDef,>(v32);
    else
      v23 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::FileInfoFilterDef,>(v32);
    goto LABEL_23;
  }
  v14 = *a2;
  *(_OWORD *)v32 = *(_OWORD *)&off_1802DBE18;
  v15 = _mm_srli_si128(v14, 8).m128i_u64[0];
  if ( v15 < 0xE )
    v9 = v15;
  if ( (unsigned int)_o__wcsnicmp(L"registryfilter", v14.m128i_i64[0], v9) || LODWORD(v32[1]) != (_DWORD)v15 )
  {
    v17 = *a2;
    *(_OWORD *)v32 = *(_OWORD *)&off_1802DBE58;
    v18 = _mm_srli_si128(v17, 8).m128i_u64[0];
    v19 = 19LL;
    if ( v18 < 0x13 )
      v19 = v18;
    if ( (unsigned int)_o__wcsnicmp(L"servicestatusfilter", v17.m128i_i64[0], v19) || LODWORD(v32[1]) != (_DWORD)v18 )
    {
      v20 = *a2;
      *(_OWORD *)v32 = *(_OWORD *)&off_1802DBE48;
      v21 = _mm_srli_si128(v20, 8).m128i_u64[0];
      v22 = 27LL;
      if ( v21 < 0x1B )
        v22 = v21;
      if ( (unsigned int)_o__wcsnicmp(L"singletriggerpropertyfilter", v20.m128i_i64[0], v22)
        || LODWORD(v32[1]) != (_DWORD)v21 )
      {
        v26 = *a2;
        *(_OWORD *)v32 = *(_OWORD *)&off_1802DBF58;
        v27 = _mm_srli_si128(v26, 8).m128i_u64[0];
        v28 = 23LL;
        if ( v27 < 0x17 )
          v28 = v27;
        if ( (unsigned int)_o__wcsnicmp(L"telemetryprotocolfilter", v26.m128i_i64[0], v28)
          || LODWORD(v32[1]) != (_DWORD)v27 )
        {
          *(__m128i *)v32 = *a2;
          v33 = *(_OWORD *)&off_1802E9160;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v33, v32) )
          {
            wil::details::in1diag3::Log_Win32(
              retaddr,
              (void *)0xA2,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filterdef.cpp",
              (const char *)0x490,
              (unsigned int)v30);
            *a1 = 0LL;
            a1[1] = 0LL;
            return a1;
          }
          v29 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ScriptFilter,>(&v33);
          *a1 = *v29;
          a1[1] = v29[1];
          *v29 = 0LL;
          v29[1] = 0LL;
          v24 = (std::_Ref_count_base *)*((_QWORD *)&v33 + 1);
          goto LABEL_24;
        }
        v23 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(v32);
      }
      else
      {
        v23 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SinglePropertyFilterDef,>(v32);
      }
LABEL_23:
      *a1 = *v23;
      a1[1] = v23[1];
      *v23 = 0LL;
      v23[1] = 0LL;
      v24 = v32[1];
LABEL_24:
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      goto LABEL_13;
    }
    v36 = operator new(0xF0uLL);
    v25 = std::_Ref_count_obj<Microsoft::Diagnostics::ServiceStatusFilterDef>::_Ref_count_obj<Microsoft::Diagnostics::ServiceStatusFilterDef>(v36);
    *(_OWORD *)v32 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      v32,
      v25 + 16,
      v25);
  }
  else
  {
    v35 = operator new(0xB8uLL);
    v35[2] = 1;
    v35[3] = 1;
    *(_QWORD *)v35 = &std::_Ref_count_obj<Microsoft::Diagnostics::RegistryKeyFilterDef>::`vftable';
    Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef((Microsoft::Diagnostics::RegistryKeyFilterDef *)(v35 + 4));
    *(_OWORD *)v32 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      v32,
      (__int64)(v35 + 4),
      (__int64)v35);
  }
  *a1 = v32[0];
  a1[1] = v32[1];
LABEL_13:
  v31 = 0;
  lambda_c8b07a5bbf1fe4582795ad55b7011302_::operator()(&v30);
  return a1;
}
