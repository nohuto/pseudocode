/*
 * XREFs of ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026B0DC
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801437C0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180079A20 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180079AF0 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180082230 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180082CF4 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180082F50 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1801974AC (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180266C90 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  _QWORD *v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  _QWORD *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  _QWORD *v19; // rax
  unsigned __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rsi
  _QWORD *v24; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rsi
  _QWORD *v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rbx
  _QWORD *v34; // rax
  unsigned __int64 v35; // r8
  __int64 v36; // rax
  char **v37; // rcx
  __int64 v38; // rdi
  _QWORD *v39; // rax
  unsigned __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rsi
  _QWORD *v44; // rax
  unsigned __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rsi
  _QWORD *v49; // rax
  unsigned __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rsi
  _QWORD *v54; // rax
  unsigned __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rsi
  _QWORD *v59; // rax
  unsigned __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rbx
  _QWORD *v64; // rax
  unsigned __int64 v65; // r8
  __int64 v66; // rax
  __int64 *v67; // rbx
  __int128 v68; // rax
  _BYTE v69[16]; // [rsp+30h] [rbp-1F8h] BYREF
  _BYTE v70[240]; // [rsp+40h] [rbp-1E8h] BYREF
  _OWORD v71[2]; // [rsp+130h] [rbp-F8h] BYREF
  char *v72[4]; // [rsp+150h] [rbp-D8h] BYREF
  char *v73[4]; // [rsp+170h] [rbp-B8h] BYREF
  char *v74[4]; // [rsp+190h] [rbp-98h] BYREF
  char *v75[4]; // [rsp+1B0h] [rbp-78h] BYREF
  char *v76[4]; // [rsp+1D0h] [rbp-58h] BYREF
  char *v77[4]; // [rsp+1F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  if ( *((_QWORD *)this + 244) )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v69);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v3 = std::operator<<<std::char_traits<char>>(
             (__int64)v70,
             (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v4 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
             v72,
             (unsigned __int8 *)&s_microsoftTelemetryGroupId,
             0);
      v5 = v4[2];
      if ( v4[3] >= 0x10uLL )
        v4 = (_QWORD *)*v4;
      v6 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v3, (__int64)v4, v5);
      v7 = std::operator<<<std::char_traits<char>>(v6, (__int64)"');");
      v8 = std::operator<<<std::char_traits<char>>(v7, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
             v77,
             (unsigned __int8 *)&s_WindowsCoreTelemetryGroupId,
             0);
      v10 = v9[2];
      if ( v9[3] >= 0x10uLL )
        v9 = (_QWORD *)*v9;
      v11 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v8, (__int64)v9, v10);
      v12 = std::operator<<<std::char_traits<char>>(v11, (__int64)"');");
      v13 = std::operator<<<std::char_traits<char>>(v12, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v14 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v76,
              (unsigned __int8 *)&s_microsoftWlanTelemetryGroupId,
              0);
      v15 = v14[2];
      if ( v14[3] >= 0x10uLL )
        v14 = (_QWORD *)*v14;
      v16 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v13, (__int64)v14, v15);
      v17 = std::operator<<<std::char_traits<char>>(v16, (__int64)"');");
      v18 = std::operator<<<std::char_traits<char>>(v17, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v19 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v75, (unsigned __int8 *)&s_officeGroupId, 0);
      v20 = v19[2];
      if ( v19[3] >= 0x10uLL )
        v19 = (_QWORD *)*v19;
      v21 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v18, (__int64)v19, v20);
      v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)"');");
      v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v24 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v74, (unsigned __int8 *)&s_ariaGroupId, 0);
      v25 = v24[2];
      if ( v24[3] >= 0x10uLL )
        v24 = (_QWORD *)*v24;
      v26 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v23, (__int64)v24, v25);
      v27 = std::operator<<<std::char_traits<char>>(v26, (__int64)"');");
      v28 = std::operator<<<std::char_traits<char>>(v27, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v29 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v73,
              (unsigned __int8 *)&s_windowsExtendedDiagnosticDataGroupId,
              0);
      v30 = v29[2];
      if ( v29[3] >= 0x10uLL )
        v29 = (_QWORD *)*v29;
      v31 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v28, (__int64)v29, v30);
      v32 = std::operator<<<std::char_traits<char>>(v31, (__int64)"');");
      v33 = std::operator<<<std::char_traits<char>>(v32, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v34 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v71, (unsigned __int8 *)&GUID_NULL, 0);
      v35 = v34[2];
      if ( v34[3] >= 0x10uLL )
        v34 = (_QWORD *)*v34;
      v36 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v33, (__int64)v34, v35);
      std::operator<<<std::char_traits<char>>(v36, (__int64)"');");
      std::string::_Tidy_deallocate((char **)v71);
      std::string::_Tidy_deallocate(v73);
      std::string::_Tidy_deallocate(v74);
      std::string::_Tidy_deallocate(v75);
      std::string::_Tidy_deallocate(v76);
      std::string::_Tidy_deallocate(v77);
      v37 = v72;
    }
    else
    {
      v38 = std::operator<<<std::char_traits<char>>(
              (__int64)v70,
              (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v39 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v73,
              (unsigned __int8 *)&s_microsoftTelemetryGroupId,
              0);
      v40 = v39[2];
      if ( v39[3] >= 0x10uLL )
        v39 = (_QWORD *)*v39;
      v41 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v38, (__int64)v39, v40);
      v42 = std::operator<<<std::char_traits<char>>(v41, (__int64)"');");
      v43 = std::operator<<<std::char_traits<char>>(v42, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v44 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v74,
              (unsigned __int8 *)&s_WindowsCoreTelemetryGroupId,
              0);
      v45 = v44[2];
      if ( v44[3] >= 0x10uLL )
        v44 = (_QWORD *)*v44;
      v46 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v43, (__int64)v44, v45);
      v47 = std::operator<<<std::char_traits<char>>(v46, (__int64)"');");
      v48 = std::operator<<<std::char_traits<char>>(v47, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v49 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(
              v75,
              (unsigned __int8 *)&s_microsoftWlanTelemetryGroupId,
              0);
      v50 = v49[2];
      if ( v49[3] >= 0x10uLL )
        v49 = (_QWORD *)*v49;
      v51 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v48, (__int64)v49, v50);
      v52 = std::operator<<<std::char_traits<char>>(v51, (__int64)"');");
      v53 = std::operator<<<std::char_traits<char>>(v52, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v54 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v76, (unsigned __int8 *)&s_officeGroupId, 0);
      v55 = v54[2];
      if ( v54[3] >= 0x10uLL )
        v54 = (_QWORD *)*v54;
      v56 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v53, (__int64)v54, v55);
      v57 = std::operator<<<std::char_traits<char>>(v56, (__int64)"');");
      v58 = std::operator<<<std::char_traits<char>>(v57, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v59 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v77, (unsigned __int8 *)&s_ariaGroupId, 0);
      v60 = v59[2];
      if ( v59[3] >= 0x10uLL )
        v59 = (_QWORD *)*v59;
      v61 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v58, (__int64)v59, v60);
      v62 = std::operator<<<std::char_traits<char>>(v61, (__int64)"');");
      v63 = std::operator<<<std::char_traits<char>>(v62, (__int64)"INSERT INTO provider_groups(group_guid) VALUES('");
      v64 = Microsoft::Diagnostics::Utils::String::StringFromGuidA(v72, (unsigned __int8 *)&GUID_NULL, 0);
      v65 = v64[2];
      if ( v64[3] >= 0x10uLL )
        v64 = (_QWORD *)*v64;
      v66 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v63, (__int64)v64, v65);
      std::operator<<<std::char_traits<char>>(v66, (__int64)"');");
      std::string::_Tidy_deallocate(v72);
      std::string::_Tidy_deallocate(v77);
      std::string::_Tidy_deallocate(v76);
      std::string::_Tidy_deallocate(v75);
      std::string::_Tidy_deallocate(v74);
      v37 = v73;
    }
    std::string::_Tidy_deallocate(v37);
    v67 = (__int64 *)*((_QWORD *)this + 244);
    *(_QWORD *)&v68 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                        (__int64)v69,
                        (__int64)v72);
    *((_QWORD *)&v68 + 1) = *(_QWORD *)(v68 + 16);
    if ( *(_QWORD *)(v68 + 24) >= 0x10uLL )
      *(_QWORD *)&v68 = *(_QWORD *)v68;
    v71[0] = v68;
    Microsoft::Diagnostics::SqlConnection::Exec(v67, (__int64 *)v71);
    std::string::_Tidy_deallocate(v72);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v69);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
