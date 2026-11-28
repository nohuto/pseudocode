/*
 * XREFs of ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x180235818
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180237904 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBI@Z @ 0x180021FC4 (--$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x180022064 (--$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180024C44 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180027270 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x180029C74 (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x180029CF4 (-QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey@.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18002B498 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7A5C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4670 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x1800FD5D8 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x180126108 (-QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E2A48 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall UtcJsonEtwReader::LookupUtcMetadataFieldValue(
        __int64 a1,
        char **a2,
        __int64 a3,
        struct _GUID *a4,
        char a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  wchar_t *v11; // r15
  wchar_t *v12; // rdx
  _QWORD *v13; // r11
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int CommandLineHashByProcess; // eax
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r11
  __int64 v25; // r11
  __int64 v26; // r11
  const struct ProcessKey *v27; // r11
  __int64 v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r9
  char **v32; // rax
  char *v33; // rcx
  __int64 *v34; // rax
  __int64 *v36; // rax
  __int64 *v37; // rax
  __int64 *v38; // rax
  char **v39; // [rsp+30h] [rbp-51h] BYREF
  std::_Ref_count_base *v40; // [rsp+38h] [rbp-49h]
  struct _GUID v41; // [rsp+40h] [rbp-41h] BYREF
  char *v42[4]; // [rsp+50h] [rbp-31h] BYREF

  v39 = a2;
  v11 = (wchar_t *)*((_QWORD *)*(&xmmword_180394D70 + 1) + 8);
  if ( a5 )
  {
    if ( !*(_QWORD *)(a1 + 392) )
    {
      v12 = L"<NoEventDataProvided>";
LABEL_52:
      std::wstring::wstring(a2, v12);
      return a2;
    }
    v41 = *a4;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
           (__m128i *)&v41,
           (__int64)L"CommandLineHash") )
    {
      LODWORD(v39) = 0;
      if ( !v13[17] )
      {
LABEL_10:
        UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<unsigned int>(a1, (__int64)a2, a7, (__int64)a4, &v39);
        return a2;
      }
      v14 = v13 + 15;
      v15 = v13[17];
      if ( v13[18] >= 8uLL )
        v14 = (_QWORD *)*v14;
      *(_QWORD *)&v41.Data1 = v14;
      *(_QWORD *)v41.Data4 = v15;
      CommandLineHashByProcess = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash((__m128i *)&v41);
LABEL_9:
      LODWORD(v39) = CommandLineHashByProcess;
      goto LABEL_10;
    }
    v17 = v13 + 13;
    if ( v13[13] )
    {
      v18 = a8;
    }
    else
    {
      v19 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByAppIdKey(v11, &v41, (__int64)v13);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        a8,
        v19);
      if ( *(_QWORD *)v41.Data4 )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v41.Data4);
      v18 = (_QWORD *)(*(_QWORD *)(a1 + 392) + 104LL);
      v17 = a8;
    }
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v18, v17);
    v41 = *a4;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>((__m128i *)&v41, (__int64)L"AppId")
      || (v41 = *a4,
          utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
            (__m128i *)&v41,
            (__int64)L"TargetAppId")) )
    {
      v23 = *a8;
      goto LABEL_26;
    }
    v41 = *a4;
    if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
            (__m128i *)&v41,
            (__int64)L"AppVersion") )
    {
      v41 = *a4;
      if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
              (__m128i *)&v41,
              (__int64)L"TargetAppVer") )
      {
        v41 = *a4;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
               (__m128i *)&v41,
               (__int64)L"AppType")
          || (v41 = *a4,
              utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                (__m128i *)&v41,
                (__int64)L"TargetAppType")) )
        {
          v21 = *a8;
LABEL_23:
          Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(v20, a2, *(_WORD *)(v21 + 96));
          return a2;
        }
LABEL_54:
        v12 = L"<NotSupported>";
        goto LABEL_52;
      }
    }
    v22 = *a8;
LABEL_25:
    v23 = v22 + 32;
LABEL_26:
    std::wstring::wstring((__int64)a2, v23);
    return a2;
  }
  v41 = *a4;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>((__m128i *)&v41, (__int64)L"AppId")
    || (v41 = *a4,
        utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
          (__m128i *)&v41,
          (__int64)L"TargetAppId")) )
  {
    v38 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess((__int64)v11, &v41, v24);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      a8,
      v38);
    if ( *(_QWORD *)v41.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v41.Data4);
    goto LABEL_50;
  }
  v41 = *a4;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
         (__m128i *)&v41,
         (__int64)L"AppVersion")
    || (v41 = *a4,
        utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
          (__m128i *)&v41,
          (__int64)L"TargetAppVer")) )
  {
    v37 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess((__int64)v11, &v41, v25);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      a8,
      v37);
    if ( *(_QWORD *)v41.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v41.Data4);
    v22 = *a8;
    if ( *a8 )
      goto LABEL_25;
LABEL_51:
    v12 = L"<FailedLookup>";
    goto LABEL_52;
  }
  v41 = *a4;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>((__m128i *)&v41, (__int64)L"AppType")
    || (v41 = *a4,
        utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
          (__m128i *)&v41,
          (__int64)L"TargetAppType")) )
  {
    v36 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess((__int64)v11, &v41, v26);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      a8,
      v36);
    v20 = *(_QWORD *)v41.Data4;
    if ( *(_QWORD *)v41.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v41.Data4);
    v21 = *a8;
    if ( *a8 )
      goto LABEL_23;
    goto LABEL_51;
  }
  v41 = *a4;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
         (__m128i *)&v41,
         (__int64)L"CommandLineHash") )
  {
    CommandLineHashByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryCommandLineHashByProcess(
                                 (Microsoft::Diagnostics::AppIdMetadata *)v11,
                                 v27);
    goto LABEL_9;
  }
  v41 = *a4;
  if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
          (__m128i *)&v41,
          (__int64)L"AppSessionGuid") )
  {
    v41 = *a4;
    if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
            (__m128i *)&v41,
            (__int64)L"AppIdByPath") )
      goto LABEL_54;
    v32 = std::wstring::wstring(v42, *(void **)a6, *(_QWORD *)(a6 + 8));
    v33 = v32[2];
    if ( (unsigned __int64)v32[3] >= 8 )
      v32 = (char **)*v32;
    *(_QWORD *)&v41.Data1 = v32;
    *(_QWORD *)v41.Data4 = v33;
    v34 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath((__int64)v11, &v39, (__m128i *)&v41);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      a8,
      v34);
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
    std::wstring::_Tidy_deallocate(v42);
LABEL_50:
    v23 = *a8;
    if ( *a8 )
      goto LABEL_26;
    goto LABEL_51;
  }
  v40 = 0LL;
  v28 = *(_QWORD *)(a1 + 328);
  LODWORD(v39) = *(_DWORD *)(v28 + 12);
  v29 = *(unsigned __int16 *)(v28 + 84);
  if ( (_WORD)v29 )
  {
    v30 = *(_QWORD *)(v28 + 88) + 6LL;
    v31 = v29;
    do
    {
      if ( *(_WORD *)(v30 - 4) == 13 && *(_WORD *)v30 == 8 )
        v40 = **(std::_Ref_count_base ***)(v30 + 2);
      v30 += 16LL;
      --v31;
    }
    while ( v31 );
  }
  Microsoft::Diagnostics::AppIdMetadata::QueryAppSessionGuidByProcess(
    (Microsoft::Diagnostics::AppIdMetadata *)v11,
    &v41,
    (const struct ProcessKey *)&v39);
  UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(a1, (__int64)a2, a7, (__int64)a4, &v41);
  return a2;
}
