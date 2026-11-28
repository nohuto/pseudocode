/*
 * XREFs of ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801CD978
 * Callers:
 *     UtcApi_GetRunningEscalationsForContext @ 0x180241C60 (UtcApi_GetRunningEscalationsForContext.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ @ 0x18001DEF8 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAA@XZ @ 0x180071F70 (--0-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B1BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800B1DF4 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CFEA8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014CFAC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1801BF890 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??A?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@QEAAAEAU?$pair@U_GUID@@J@1@AEBU_GUID@@@Z @ 0x1801BFFFC (--A-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@U-$pair@U_GU.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1801CE644 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATIO.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801DDD6C (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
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
  __int64 *i; // rdi
  __int64 *v14; // r14
  int IsEscalationRunning; // eax
  int v16; // esi
  __m128i *v17; // rax
  char *v18; // rax
  unsigned int v19; // eax
  struct tagDIAGTRACK_ESCALATION_RESULT *v20; // rax
  __int64 v21; // r10
  __int64 v22; // rax
  __int64 v23; // r8
  int v24[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v25; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-A8h]
  char *v28[3]; // [rsp+58h] [rbp-A0h] BYREF
  GUID v29; // [rsp+70h] [rbp-88h] BYREF
  _OWORD v30[2]; // [rsp+80h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v8 = 0;
  if ( !a2 || !a3 || !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14FA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_QWORD *)v24 = L"\\";
  *(_QWORD *)&v24[2] = 1LL;
  v29 = *(GUID *)v24;
  *(_QWORD *)v24 = a2;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  *(_QWORD *)&v24[2] = v9;
  v25 = *(_OWORD *)v24;
  Microsoft::Diagnostics::Utils::String::Split((__int64)v28, (char **)&v25, (__m128i *)&v29);
  if ( (v28[1] - v28[0]) >> 5 != 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1502,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    std::vector<std::wstring>::_Tidy(v28);
    return 2147942487LL;
  }
  v26 = 0LL;
  v27 = 0LL;
  v11 = *((_QWORD *)this + 113);
  std::wstring::wstring((char **)v30, a2);
  ScenariosForPath = Microsoft::Diagnostics::UifApiManager::GetScenariosForPath(v11, v30, &v26);
  std::wstring::_Tidy_deallocate((char **)v30);
  if ( ScenariosForPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1508,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ScenariosForPath);
    std::vector<_GUID>::_Tidy((__int64)&v26);
    std::vector<std::wstring>::_Tidy(v28);
    return (unsigned int)ScenariosForPath;
  }
  if ( *((_QWORD *)&v26 + 1) - (_QWORD)v26 < 0x10uLL )
  {
    std::vector<_GUID>::_Tidy((__int64)&v26);
    std::vector<std::wstring>::_Tidy(v28);
    return 130360068LL;
  }
  std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>((__int64 *)v24);
  v14 = (__int64 *)*((_QWORD *)&v26 + 1);
  for ( i = (__int64 *)v26; i != v14; i += 2 )
  {
    LODWORD(v25) = 0;
    v29 = GUID_NULL;
    v30[0] = *(_OWORD *)i;
    IsEscalationRunning = Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(this, v30, &v25, &v29);
    v16 = IsEscalationRunning;
    if ( !(_DWORD)v25 )
    {
      if ( IsEscalationRunning >= 0 )
        continue;
LABEL_18:
      *(GUID *)std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
                 (__int64 *)v24,
                 i) = GUID_NULL;
      v18 = std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
              (__int64 *)v24,
              i);
      goto LABEL_19;
    }
    if ( IsEscalationRunning < 0 )
      goto LABEL_18;
    v17 = (__m128i *)std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
                       (__int64 *)v24,
                       i);
    *(GUID *)v17 = v29;
    v18 = std::map<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>>::operator[](
            (__int64 *)v24,
            i);
LABEL_19:
    *((_DWORD *)v18 + 4) = v16;
  }
  v19 = v24[2];
  *a4 = v24[2];
  v20 = (struct tagDIAGTRACK_ESCALATION_RESULT *)operator new[](
                                                   36LL * v19,
                                                   (const struct std::nothrow_t *)&std::nothrow);
  *a3 = v20;
  if ( v20 )
  {
    v21 = *(_QWORD *)v24;
    v22 = **(_QWORD **)v24;
    *(_QWORD *)&v25 = **(_QWORD **)v24;
    while ( v22 != v21 )
    {
      v23 = 9LL * v8;
      *(_OWORD *)((char *)*a3 + 4 * v23) = *(_OWORD *)(v22 + 28);
      *(_OWORD *)((char *)*a3 + 4 * v23 + 16) = *(_OWORD *)(v22 + 44);
      *((_DWORD *)*a3 + v23 + 8) = *(_DWORD *)(v22 + 60);
      ++v8;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++((__int64 **)&v25);
      v22 = v25;
    }
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>((char **)v24);
    std::vector<_GUID>::_Tidy((__int64)&v26);
    std::vector<std::wstring>::_Tidy(v28);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1531,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>((char **)v24);
    std::vector<_GUID>::_Tidy((__int64)&v26);
    std::vector<std::wstring>::_Tidy(v28);
    return 2147942414LL;
  }
}
