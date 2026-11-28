/*
 * XREFs of ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801CD964
 * Callers:
 *     UtcApi_GetRunningEscalationsForContext @ 0x1802408F0 (UtcApi_GetRunningEscalationsForContext.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ @ 0x18001DEF8 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA@XZ @ 0x180072160 (--0-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B1DC4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800B1FE4 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D0098 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014D87C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1801BFBA0 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??A?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAAAEAU?$pair@U_GUID@@J@1@AEBU_GUID@@@Z @ 0x1801C030C (--A-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1801CE624 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATIO.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801DD3F0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        struct tagDIAGTRACK_ESCALATION_RESULT **a3,
        unsigned int *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // rsi
  int ScenariosForPath; // edi
  __int64 *v13; // rdi
  int IsEscalationRunning; // eax
  int v15; // esi
  __m128i *v16; // rax
  char *v17; // rax
  unsigned int v18; // eax
  struct tagDIAGTRACK_ESCALATION_RESULT *v19; // rax
  __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // r8
  int v23[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v24; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v25; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-A8h]
  char *v27[3]; // [rsp+58h] [rbp-A0h] BYREF
  GUID v28; // [rsp+70h] [rbp-88h] BYREF
  _OWORD v29[2]; // [rsp+80h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v8 = 0;
  if ( !a2 || !a3 || !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14D4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_QWORD *)v23 = L"\\";
  *(_QWORD *)&v23[2] = 1LL;
  v28 = *(GUID *)v23;
  *(_QWORD *)v23 = a2;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  *(_QWORD *)&v23[2] = v9;
  v24 = *(_OWORD *)v23;
  Microsoft::Diagnostics::Utils::String::Split((__int64)v27, (char **)&v24, (__m128i *)&v28);
  if ( (v27[1] - v27[0]) >> 5 != 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14DC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    std::vector<std::wstring>::_Tidy(v27);
    return 2147942487LL;
  }
  v25 = 0LL;
  v26 = 0LL;
  v11 = *((_QWORD *)this + 113);
  std::wstring::wstring((char **)v29, a2);
  ScenariosForPath = Microsoft::Diagnostics::UifApiManager::GetScenariosForPath(v11, v29, &v25);
  std::wstring::_Tidy_deallocate((char **)v29);
  if ( ScenariosForPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14E2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ScenariosForPath);
    std::vector<_GUID>::_Tidy((__int64)&v25);
    std::vector<std::wstring>::_Tidy(v27);
    return (unsigned int)ScenariosForPath;
  }
  v13 = (__int64 *)v25;
  if ( *((_QWORD *)&v25 + 1) - (_QWORD)v25 < 0x10uLL )
  {
    std::vector<_GUID>::_Tidy((__int64)&v25);
    std::vector<std::wstring>::_Tidy(v27);
    return 130360068LL;
  }
  std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>((__int64 *)v23);
  while ( v13 != *((__int64 **)&v25 + 1) )
  {
    LODWORD(v24) = 0;
    v28 = GUID_NULL;
    v29[0] = *(_OWORD *)v13;
    IsEscalationRunning = Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(this, v29, &v24, &v28);
    v15 = IsEscalationRunning;
    if ( !(_DWORD)v24 )
    {
      if ( IsEscalationRunning >= 0 )
        goto LABEL_20;
LABEL_18:
      *(GUID *)std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
                 (__int64 *)v23,
                 v13) = GUID_NULL;
      v17 = std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
              (__int64 *)v23,
              v13);
      goto LABEL_19;
    }
    if ( IsEscalationRunning < 0 )
      goto LABEL_18;
    v16 = (__m128i *)std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
                       (__int64 *)v23,
                       v13);
    *(GUID *)v16 = v28;
    v17 = std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
            (__int64 *)v23,
            v13);
LABEL_19:
    *((_DWORD *)v17 + 4) = v15;
LABEL_20:
    v13 += 2;
  }
  v18 = v23[2];
  *a4 = v23[2];
  v19 = (struct tagDIAGTRACK_ESCALATION_RESULT *)operator new[](
                                                   36LL * v18,
                                                   (const struct std::nothrow_t *)&std::nothrow);
  *a3 = v19;
  if ( v19 )
  {
    v20 = *(_QWORD *)v23;
    v21 = **(_QWORD **)v23;
    *(_QWORD *)&v24 = **(_QWORD **)v23;
    while ( v21 != v20 )
    {
      v22 = 9LL * v8;
      *(_OWORD *)((char *)*a3 + 4 * v22) = *(_OWORD *)(v21 + 28);
      *(_OWORD *)((char *)*a3 + 4 * v22 + 16) = *(_OWORD *)(v21 + 44);
      *((_DWORD *)*a3 + v22 + 8) = *(_DWORD *)(v21 + 60);
      ++v8;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++((__int64 **)&v24);
      v21 = v24;
    }
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>((char **)v23);
    std::vector<_GUID>::_Tidy((__int64)&v25);
    std::vector<std::wstring>::_Tidy(v27);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>((char **)v23);
    std::vector<_GUID>::_Tidy((__int64)&v25);
    std::vector<std::wstring>::_Tidy(v27);
    return 2147942414LL;
  }
}
