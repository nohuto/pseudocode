/*
 * XREFs of ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026CC64
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142EE0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002BA00 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180079830 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180079900 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180082040 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180082B04 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180082D60 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180268AC0 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProducers(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v3; // rbx
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  char **v12; // rcx
  __int64 v13; // rbx
  _QWORD *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  _QWORD *v19; // rax
  unsigned __int64 v20; // r8
  __int64 v21; // rax
  __int64 *v22; // rbx
  __int128 v23; // rax
  __int128 v24; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v25[16]; // [rsp+40h] [rbp-158h] BYREF
  _BYTE v26[240]; // [rsp+50h] [rbp-148h] BYREF
  char *v27[4]; // [rsp+140h] [rbp-58h] BYREF
  char *v28[4]; // [rsp+160h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( *((_QWORD *)this + 244) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v25);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v3 = std::operator<<<std::char_traits<char>>(
             (__int64)v26,
             (__int64)"INSERT INTO producers(producer_id, producer_id_name) VALUES(1, '");
      v24 = *(_OWORD *)&Microsoft::Diagnostics::EventTranscriptManager::k_windowsProducerId;
      v4 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v27, (__int64)&v24);
      v5 = v4[2];
      if ( v4[3] >= 0x10uLL )
        v4 = (_QWORD *)*v4;
      v6 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v3, (__int64)v4, v5);
      v7 = std::operator<<<std::char_traits<char>>(v6, (__int64)"');");
      v8 = std::operator<<<std::char_traits<char>>(
             v7,
             (__int64)"INSERT INTO producers(producer_id, producer_id_name) VALUES(1000, '");
      v24 = *(_OWORD *)&Microsoft::Diagnostics::EventTranscriptManager::k_edgeProducerId;
      v9 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v28, (__int64)&v24);
      v10 = v9[2];
      if ( v9[3] >= 0x10uLL )
        v9 = (_QWORD *)*v9;
      v11 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v8, (__int64)v9, v10);
      std::operator<<<std::char_traits<char>>(v11, (__int64)"');");
      std::string::_Tidy_deallocate(v28);
      v12 = v27;
    }
    else
    {
      v13 = std::operator<<<std::char_traits<char>>(
              (__int64)v26,
              (__int64)"INSERT INTO producers(producer_id_text) VALUES('");
      v24 = *(_OWORD *)&Microsoft::Diagnostics::EventTranscriptManager::k_windowsProducerId;
      v14 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v28, (__int64)&v24);
      v15 = v14[2];
      if ( v14[3] >= 0x10uLL )
        v14 = (_QWORD *)*v14;
      v16 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v13, (__int64)v14, v15);
      v17 = std::operator<<<std::char_traits<char>>(v16, (__int64)"');");
      v18 = std::operator<<<std::char_traits<char>>(v17, (__int64)"INSERT INTO producers(producer_id_text) VALUES('");
      v24 = *(_OWORD *)&Microsoft::Diagnostics::EventTranscriptManager::k_edgeProducerId;
      v19 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v27, (__int64)&v24);
      v20 = v19[2];
      if ( v19[3] >= 0x10uLL )
        v19 = (_QWORD *)*v19;
      v21 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v18, (__int64)v19, v20);
      std::operator<<<std::char_traits<char>>(v21, (__int64)"');");
      std::string::_Tidy_deallocate(v27);
      v12 = v28;
    }
    std::string::_Tidy_deallocate(v12);
    v22 = (__int64 *)*((_QWORD *)this + 244);
    *(_QWORD *)&v23 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                        (__int64)v25,
                        (__int64)v27);
    *((_QWORD *)&v23 + 1) = *(_QWORD *)(v23 + 16);
    if ( *(_QWORD *)(v23 + 24) >= 0x10uLL )
      *(_QWORD *)&v23 = *(_QWORD *)v23;
    v24 = v23;
    Microsoft::Diagnostics::SqlConnection::Exec(v22, (__int64 *)&v24);
    std::string::_Tidy_deallocate(v27);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v25);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA86,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
