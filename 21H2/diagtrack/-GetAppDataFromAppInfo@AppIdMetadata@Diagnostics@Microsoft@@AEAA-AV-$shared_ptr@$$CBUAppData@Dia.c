/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180023F7C
 * Callers:
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x180024B58 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18002B498 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180008C24 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@4@Z @ 0x180008CE8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180029A70 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BCB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x18005D6E0 (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180060150 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180063758 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180063758.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18006A914 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800EF630 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180107D6C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010AE48 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1801157D4 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180116B58 (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18011E848 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x18012847C (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18012C1F0 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x1801E261C (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E2960 (-PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(
        const wchar_t *a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  __m128i *v10; // rax
  char **v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  void *v14; // rax
  void **v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rbx
  __m128i v21; // xmm0
  unsigned __int64 last_of; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // r10
  __int64 v25; // rsi
  __int64 v26; // r12
  unsigned __int64 v27; // r13
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  char **v33; // rax
  __int64 ModernAppExpId; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned __int64 v38; // r11
  const wchar_t *v39; // rax
  const wchar_t *v40; // rax
  char **v41; // rax
  __int64 v42; // rdx
  char **v43; // rax
  char **v44; // rax
  char **v45; // rax
  char **v46; // rax
  _QWORD *v47; // rax
  char **v48; // rax
  char **v49; // rcx
  __int16 v50; // ax
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  const wchar_t *v56; // rax
  char **v57; // rax
  _QWORD *v58; // rax
  char **v59; // rax
  void **v60; // rax
  char **v61; // rax
  __int64 v62; // rbx
  char v64[8]; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v65; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *v66; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v67; // [rsp+60h] [rbp-A0h]
  __int64 v68; // [rsp+68h] [rbp-98h]
  __m128i v69; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v70[2]; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v71; // [rsp+90h] [rbp-70h] BYREF
  __int128 v72; // [rsp+A0h] [rbp-60h]
  __int128 v73; // [rsp+B0h] [rbp-50h]
  __int128 v74; // [rsp+C0h] [rbp-40h]
  _QWORD *v75; // [rsp+D0h] [rbp-30h]
  __int64 v76; // [rsp+D8h] [rbp-28h]
  _QWORD *v77; // [rsp+E0h] [rbp-20h]
  __int64 v78; // [rsp+E8h] [rbp-18h]
  __int128 v79; // [rsp+F0h] [rbp-10h]
  __int128 v80; // [rsp+100h] [rbp+0h]
  __int64 v81; // [rsp+110h] [rbp+10h] BYREF
  __int16 v82; // [rsp+118h] [rbp+18h]
  __int128 v83; // [rsp+120h] [rbp+20h]
  __int128 v84; // [rsp+130h] [rbp+30h]
  __int128 v85; // [rsp+140h] [rbp+40h]
  __int128 v86; // [rsp+150h] [rbp+50h]
  __int128 v87; // [rsp+160h] [rbp+60h]
  __int128 v88; // [rsp+170h] [rbp+70h]
  __int128 v89; // [rsp+180h] [rbp+80h]
  __int64 v90; // [rsp+190h] [rbp+90h] BYREF
  __int16 v91; // [rsp+198h] [rbp+98h]
  __int128 v92; // [rsp+1A0h] [rbp+A0h]
  __int128 v93; // [rsp+1B0h] [rbp+B0h]
  __int128 v94; // [rsp+1C0h] [rbp+C0h]
  __int128 v95; // [rsp+1D0h] [rbp+D0h]
  __int128 v96; // [rsp+1E0h] [rbp+E0h]
  _OWORD v97[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v98[2]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v99; // [rsp+230h] [rbp+130h] BYREF
  __int128 v100; // [rsp+240h] [rbp+140h] BYREF
  __int128 v101; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v102[6]; // [rsp+260h] [rbp+160h] BYREF
  _OWORD v103[6]; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v104[16]; // [rsp+320h] [rbp+220h] BYREF
  char v105[32]; // [rsp+330h] [rbp+230h] BYREF
  char v106[32]; // [rsp+350h] [rbp+250h] BYREF
  char *v107[2]; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int64 v108; // [rsp+380h] [rbp+280h]
  unsigned __int64 v109; // [rsp+388h] [rbp+288h]
  char *v110[2]; // [rsp+390h] [rbp+290h] BYREF
  __int64 v111; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int64 v112; // [rsp+3A8h] [rbp+2A8h]
  void *v113[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  __m128i si128; // [rsp+3C0h] [rbp+2C0h]
  char *v115[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v116; // [rsp+3E0h] [rbp+2E0h]
  __int64 v117; // [rsp+3E8h] [rbp+2E8h]
  char *v118[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  __int64 v119; // [rsp+400h] [rbp+300h]
  unsigned __int64 v120; // [rsp+408h] [rbp+308h]
  char *Src[2]; // [rsp+410h] [rbp+310h] BYREF
  __int64 v122; // [rsp+420h] [rbp+320h]
  unsigned __int64 v123; // [rsp+428h] [rbp+328h]
  char *v124[6]; // [rsp+440h] [rbp+340h] BYREF
  _QWORD v125[2]; // [rsp+470h] [rbp+370h] BYREF
  __m128i v126; // [rsp+480h] [rbp+380h]
  char *v127[2]; // [rsp+490h] [rbp+390h] BYREF
  __m128i v128; // [rsp+4A0h] [rbp+3A0h]
  _QWORD v129[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  __m128i v130; // [rsp+4C0h] [rbp+3C0h]
  char *v131[4]; // [rsp+4D0h] [rbp+3D0h] BYREF
  char *v132[4]; // [rsp+4F0h] [rbp+3F0h] BYREF
  char *v133[4]; // [rsp+510h] [rbp+410h] BYREF
  char *v134[4]; // [rsp+530h] [rbp+430h] BYREF
  char *v135[6]; // [rsp+550h] [rbp+450h] BYREF
  char *v136[4]; // [rsp+580h] [rbp+480h] BYREF
  char *v137[4]; // [rsp+5A0h] [rbp+4A0h] BYREF
  char *v138[4]; // [rsp+5C0h] [rbp+4C0h] BYREF
  char *v139[4]; // [rsp+5E0h] [rbp+4E0h] BYREF
  char *v140[4]; // [rsp+600h] [rbp+500h] BYREF

  v66 = a1;
  v65 = (const wchar_t *)a2;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v70);
  std::wstring::wstring(v110, L"_");
  std::wstring::wstring(v134, L"U:");
  std::wstring::wstring(v133, L"W:");
  v6 = a3[2];
  v7 = (__int64)a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v7 = *a3;
  v69.m128i_i64[0] = v7;
  v69.m128i_i64[1] = v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v113[0]) = 0;
  v8 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v7, v6, -1LL, 92LL);
  if ( v8 != -1LL && v8 < v6 )
  {
    v10 = (__m128i *)std::wstring_view::substr(&v69, v104, v8 + 1, -1LL);
    std::wstring::assign<std::wstring_view,void>(v113, v10);
  }
  v11 = v110;
  if ( v112 >= 8 )
    v11 = (char **)v110[0];
  *(_QWORD *)&v72 = v11;
  *((_QWORD *)&v72 + 1) = v111;
  v97[0] = v72;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v113, v9, v97);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v12 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v136);
  v13 = v12[2];
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  *(_QWORD *)&v73 = v12;
  *((_QWORD *)&v73 + 1) = v13;
  v97[1] = v73;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  std::wstring::_Tidy_deallocate(v136);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u);
  LOBYTE(v67) = 1;
  *(_DWORD *)((char *)&v67 + 2) = 0x10000;
  HIWORD(v67) = 32;
  v68 = 0LL;
  v98[0] = v67;
  v14 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, v98);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u);
  v15 = v113;
  if ( si128.m128i_i64[1] >= 8uLL )
    v15 = (void **)v113[0];
  *(_QWORD *)&v74 = v15;
  *((_QWORD *)&v74 + 1) = si128.m128i_i64[0];
  v98[1] = v74;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v124);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v135);
  v16 = a3 + 4;
  v17 = a3[6];
  if ( (unsigned __int64)a3[7] >= 8 )
    v16 = (_QWORD *)*v16;
  v75 = v16;
  v76 = v17;
  std::wstring::wstring(v107);
  v18 = a3 + 8;
  v19 = v18[2];
  if ( v18[3] >= 8uLL )
    v18 = (_QWORD *)*v18;
  v77 = v18;
  v78 = v19;
  std::wstring::wstring(v131);
  v20 = v70[0];
  v21 = _mm_load_si128((const __m128i *)&_xmm);
  if ( v108 )
  {
    *(_WORD *)(v70[0] + 96LL) = 2;
    v126 = v21;
    LOWORD(v125[0]) = 0;
    v116 = 0LL;
    v117 = 7LL;
    LOWORD(v115[0]) = 0;
    std::wstring::find_first_of(v107, 95LL, 0LL);
    last_of = std::wstring::find_last_of(v107, 95LL);
    v25 = (unsigned int)(v23 - 92);
    if ( v24 != -1LL && last_of != -1LL )
    {
      v26 = v24 + 1;
      if ( v24 + 1 < v108 )
      {
        v27 = last_of + 1;
        if ( last_of + 1 < v108 && last_of > v24 )
        {
          v28 = std::wstring::substr(v107, v140, v24 + 1, last_of - v24 - 1);
          std::wstring::operator=((__int64)v125, v28);
          std::wstring::_Tidy_deallocate(v140);
          v29 = std::wstring::substr(v107, v137, v27, -1LL);
          std::wstring::operator=((__int64)v115, v29);
          std::wstring::_Tidy_deallocate(v137);
          if ( *(_WORD *)(v20 + 144) == (_WORD)v25 && v116 )
          {
            v30 = std::wstring::wstring((__int64)v105, (__int64)v115);
            *(_WORD *)(v20 + 144) = Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(v31, v30);
          }
          v32 = std::wstring::substr(v107, v138, 0LL, v26);
          std::operator+<wchar_t>(v132, v32, v115);
          std::wstring::_Tidy_deallocate(v138);
          v33 = v132;
          if ( v132[3] >= (char *)8 )
            v33 = (char **)v132[0];
          *(_QWORD *)&v79 = v33;
          *((char **)&v79 + 1) = v132[2];
          v99 = v79;
          *(_QWORD *)&v80 = L"APP";
          *((_QWORD *)&v80 + 1) = v25;
          v100 = v80;
          ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(v66, v139, &v100, &v99);
          std::wstring::operator=(v20 + 64, ModernAppExpId);
          std::wstring::_Tidy_deallocate(v139);
          std::wstring::_Tidy_deallocate(v132);
        }
      }
    }
    if ( *(_WORD *)(v20 + 144) == (_WORD)v25
      && *(_DWORD *)&CallbackContext > 5u
      && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
    {
      v39 = (const wchar_t *)v115;
      if ( v38 >= 8 )
        v39 = (const wchar_t *)v115[0];
      v66 = v39;
      v40 = (const wchar_t *)v107;
      if ( v109 >= 8 )
        v40 = (const wchar_t *)v107[0];
      v71 = v40;
      v81 = v7;
      v82 = 2 * v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v35,
        byte_1803381FC,
        v36,
        v37,
        &v81,
        &v71,
        &v66);
    }
    v41 = v110;
    if ( v112 >= 8 )
      v41 = (char **)v110[0];
    *(_QWORD *)&v83 = v41;
    *((_QWORD *)&v83 + 1) = v111;
    v101 = v83;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v107, v23, &v101);
    v43 = v110;
    if ( v112 >= 8 )
      v43 = (char **)v110[0];
    *(_QWORD *)&v84 = v43;
    *((_QWORD *)&v84 + 1) = v111;
    v102[0] = v84;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v131, v42, v102);
    v44 = v134;
    if ( v134[3] >= (char *)8 )
      v44 = (char **)v134[0];
    *(_QWORD *)&v85 = v44;
    *((char **)&v85 + 1) = v134[2];
    v102[1] = v85;
    Microsoft::Diagnostics::WideStringStream::AppendString(v124);
    v45 = v107;
    if ( v109 >= 8 )
      v45 = (char **)v107[0];
    *(_QWORD *)&v86 = v45;
    *((_QWORD *)&v86 + 1) = v108;
    v102[2] = v86;
    Microsoft::Diagnostics::WideStringStream::AppendString(v124);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v124,
      0x21u);
    v46 = v131;
    if ( v131[3] >= (char *)8 )
      v46 = (char **)v131[0];
    *(_QWORD *)&v87 = v46;
    *((char **)&v87 + 1) = v131[2];
    v102[3] = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v124);
    v47 = v125;
    if ( v126.m128i_i64[1] >= 8uLL )
      v47 = (_QWORD *)v125[0];
    *(_QWORD *)&v88 = v47;
    *((_QWORD *)&v88 + 1) = v126.m128i_i64[0];
    v102[4] = v88;
    Microsoft::Diagnostics::WideStringStream::AppendString(v135);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v135,
      0x21u);
    v48 = Src;
    if ( v123 >= 8 )
      v48 = (char **)Src[0];
    *(_QWORD *)&v89 = v48;
    *((_QWORD *)&v89 + 1) = v122;
    v102[5] = v89;
    Microsoft::Diagnostics::WideStringStream::AppendString(v135);
    std::wstring::_Tidy_deallocate(v115);
    v49 = (char **)v125;
  }
  else
  {
    *(_WORD *)(v70[0] + 96LL) = 1;
    v130 = v21;
    LOWORD(v129[0]) = 0;
    v128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v127[0]) = 0;
    v119 = 0LL;
    v120 = 7LL;
    LOWORD(v118[0]) = 0;
    v103[0] = v69;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(a1, v103, v129, v127, v64, v118);
    v50 = *(_WORD *)(v20 + 144);
    if ( v50 == 3 )
    {
      if ( v119 )
      {
        v51 = std::wstring::wstring((__int64)v106, (__int64)v118);
        v50 = Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(v52, v51);
        *(_WORD *)(v20 + 144) = v50;
      }
      if ( v50 == 3 && *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v56 = (const wchar_t *)v118;
        if ( v120 >= 8 )
          v56 = (const wchar_t *)v118[0];
        v65 = v56;
        v90 = v7;
        v91 = 2 * v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
          v53,
          byte_1803381AC,
          v54,
          v55,
          &v90,
          &v65);
      }
    }
    if ( v64[0] )
      *(_QWORD *)(v20 + 104) = GetTickCount64() + 86400000;
    v57 = v133;
    if ( v133[3] >= (char *)8 )
      v57 = (char **)v133[0];
    *(_QWORD *)&v92 = v57;
    *((char **)&v92 + 1) = v133[2];
    v103[1] = v92;
    Microsoft::Diagnostics::WideStringStream::AppendString(v124);
    v58 = v129;
    if ( v130.m128i_i64[1] >= 8uLL )
      v58 = (_QWORD *)v129[0];
    *(_QWORD *)&v93 = v58;
    *((_QWORD *)&v93 + 1) = v130.m128i_i64[0];
    v103[2] = v93;
    Microsoft::Diagnostics::WideStringStream::AppendString(v124);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v124,
      0x21u);
    v59 = v127;
    if ( v128.m128i_i64[1] >= 8uLL )
      v59 = (char **)v127[0];
    *(_QWORD *)&v94 = v59;
    *((_QWORD *)&v94 + 1) = v128.m128i_i64[0];
    v103[3] = v94;
    Microsoft::Diagnostics::WideStringStream::AppendString(v124);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v124,
      0x21u);
    v60 = v113;
    if ( si128.m128i_i64[1] >= 8uLL )
      v60 = (void **)v113[0];
    *(_QWORD *)&v95 = v60;
    *((_QWORD *)&v95 + 1) = si128.m128i_i64[0];
    v103[4] = v95;
    Microsoft::Diagnostics::WideStringStream::AppendString(v124);
    v61 = Src;
    if ( v123 >= 8 )
      v61 = (char **)Src[0];
    *(_QWORD *)&v96 = v61;
    *((_QWORD *)&v96 + 1) = v122;
    v103[5] = v96;
    Microsoft::Diagnostics::WideStringStream::AppendString(v135);
    std::wstring::_Tidy_deallocate(v118);
    std::wstring::_Tidy_deallocate(v127);
    v49 = (char **)v129;
  }
  std::wstring::_Tidy_deallocate(v49);
  std::wstring::operator=(v20, (__int64)v124);
  std::wstring::operator=(v20 + 32, (__int64)v135);
  v62 = v70[0];
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DC0 + 1, 0LL, 0LL)
    && Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(*(&xmmword_180394DC0 + 1)) )
  {
    std::wstring::assign<std::wstring_view,void>((void **)(v62 + 112), &v69);
  }
  *(_QWORD *)a2 = v62;
  *(_QWORD *)(a2 + 8) = v70[1];
  std::wstring::_Tidy_deallocate(v131);
  std::wstring::_Tidy_deallocate(v107);
  std::wstring::_Tidy_deallocate(v135);
  std::wstring::_Tidy_deallocate(v124);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate((char **)v113);
  std::wstring::_Tidy_deallocate(v133);
  std::wstring::_Tidy_deallocate(v134);
  std::wstring::_Tidy_deallocate(v110);
  return a2;
}
