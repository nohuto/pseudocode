/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18006DAE8
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180102DF0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FFC54 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000E194 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001DB64 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18006D73C (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x18006D874 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x18006E2A4 (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006E35C (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18006EC14 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086480 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A70B0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8B1C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800A8C30 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800A9930 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9970 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x180117B44 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180145D54 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     IsWerReportCreatePresent @ 0x1801522D4 (IsWerReportCreatePresent.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        unsigned __int8 a6,
        char a7,
        unsigned int *a8)
{
  enum _IO_PRIORITY_HINT v11; // edx
  __int64 v13; // r8
  int *v14; // rax
  _QWORD *v15; // rax
  Microsoft::Diagnostics::WERLoggerBase *v16; // rcx
  int v17; // ebx
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(); // rdx
  unsigned int v20; // ebx
  DWORD v21; // ebx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // ebx
  int v29; // [rsp+20h] [rbp-598h]
  int v30; // [rsp+20h] [rbp-598h]
  int v31; // [rsp+20h] [rbp-598h]
  __int64 v32[2]; // [rsp+50h] [rbp-568h] BYREF
  _BYTE v33[4]; // [rsp+60h] [rbp-558h] BYREF
  _WER_SUBMIT_RESULT Src; // [rsp+64h] [rbp-554h] BYREF
  _BYTE v35[8]; // [rsp+68h] [rbp-550h] BYREF
  HREPORT hReportHandle; // [rsp+70h] [rbp-548h] BYREF
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+78h] [rbp-540h] BYREF
  int v38[4]; // [rsp+80h] [rbp-538h] BYREF
  int v39[4]; // [rsp+90h] [rbp-528h] BYREF
  _BYTE v40[80]; // [rsp+A0h] [rbp-518h] BYREF
  int v41[4]; // [rsp+F0h] [rbp-4C8h] BYREF
  HREPORT *p_hReportHandle; // [rsp+100h] [rbp-4B8h]
  unsigned __int64 v43; // [rsp+108h] [rbp-4B0h]
  __int64 (__fastcall **v44)(); // [rsp+110h] [rbp-4A8h] BYREF
  __int128 v45; // [rsp+118h] [rbp-4A0h]
  HREPORT *v46; // [rsp+128h] [rbp-490h]
  __int64 (__fastcall ***v47)(); // [rsp+148h] [rbp-470h]
  int v48; // [rsp+150h] [rbp-468h] BYREF
  char *v49; // [rsp+158h] [rbp-460h] BYREF
  char v50; // [rsp+3A1h] [rbp-217h]
  void **v51; // [rsp+4A8h] [rbp-110h]
  char *v52; // [rsp+4B8h] [rbp-100h] BYREF
  char *v53; // [rsp+4F8h] [rbp-C0h] BYREF
  int v54[4]; // [rsp+548h] [rbp-70h] BYREF
  int v55; // [rsp+560h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]

  if ( (unsigned __int8)IsWerReportCreatePresent() )
  {
    Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority(
      (Microsoft::Diagnostics::WithFileIoPriority *)v35,
      v11);
    hReportHandle = 0LL;
    std::_Integral_to_string<wchar_t,int>(v41);
    v14 = v41;
    if ( v43 >= 8 )
      v14 = *(int **)v41;
    v32[0] = (__int64)v14;
    v32[1] = (__int64)p_hReportHandle;
    *(_OWORD *)v38 = *(_OWORD *)v32;
    LOBYTE(v13) = 1;
    v15 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(&v44, a2, v13);
    v16 = (Microsoft::Diagnostics::WERLoggerBase *)v15[2];
    if ( v15[3] >= 8uLL )
      v15 = (_QWORD *)*v15;
    v32[0] = (__int64)v15;
    v32[1] = (__int64)v16;
    *(_OWORD *)v39 = *(_OWORD *)&Microsoft::Diagnostics::WERLoggerBase::k_diagTrackGenericName;
    v17 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            v16,
            (__m128i *)v39,
            (__m128i *)v32,
            (__m128i *)v38,
            a3,
            &hReportHandle,
            a8);
    std::wstring::_Tidy_deallocate((char **)&v44);
    std::wstring::_Tidy_deallocate((char **)v41);
    if ( v17 >= 0 )
    {
      memset_0(v40, 0, 0x48uLL);
      *(_QWORD *)v41 = a1;
      *(_QWORD *)&v41[2] = a8;
      p_hReportHandle = &hReportHandle;
      v44 = off_1802DC728;
      v45 = *(_OWORD *)v41;
      v46 = &hReportHandle;
      v47 = &v44;
      v32[0] = (__int64)L"*";
      v32[1] = 1LL;
      v18 = a1[2];
      if ( a1[3] >= 8uLL )
        a1 = (_QWORD *)*a1;
      *(_QWORD *)v38 = a1;
      *(_QWORD *)&v38[2] = v18;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        (__int128 *)v38,
        (__int128 *)v32,
        (__int64)&v44,
        (__int64)v40);
      if ( v47 )
      {
        v19 = &v44;
        LOBYTE(v19) = v47 != &v44;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v47)[4])(v47, v19);
      }
      v20 = *a8;
      if ( (*a8 & 0x80000000) == 0 )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_180343A3D);
        v21 = (a5 != 0 ? 313348 : 264196) | 0x20000000;
        if ( !a6 )
          v21 = a5 != 0 ? 313348 : 264196;
        WerpSetReportOption(hReportHandle, 1000LL, a7 != 0);
        *a8 = WerReportSubmit(hReportHandle, (WER_CONSENT)(a6 + 1), v21, &pSubmitResult);
        v32[0] = (__int64)L"WerReportSubmit_0";
        v32[1] = 17LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)&v48,
          0,
          0,
          0,
          1);
        v50 |= 0x10u;
        v32[0] = (__int64)L"ScenarioId";
        v32[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v48, (unsigned int)v54);
        v32[0] = (__int64)L"ScenarioInstanceId";
        v32[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v48, (unsigned int)v54);
        Src = pSubmitResult;
        *(_QWORD *)v38 = L"ReportResult";
        *(_QWORD *)&v38[2] = 12LL;
        v32[0] = (__int64)L"ReportResult";
        v32[1] = 12LL;
        *(_OWORD *)v39 = *(_OWORD *)v54;
        JsonBuilder::AddValue(&v49, v41, 0, (__int64)v39, (char **)v32, 0xF6u, 4u, (char *)&Src);
        LOBYTE(v22) = 0;
        LOBYTE(v23) = 3;
        *(_QWORD *)v39 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v23, 0LL, v22);
        if ( *(_QWORD *)v39 && v55 )
        {
          *(_OWORD *)v32 = *(_OWORD *)v38;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (int)&v48,
            (int)v41,
            (int)v54,
            (int)v32,
            v39);
        }
        v32[0] = (__int64)L"HRESULT";
        v32[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(&v48, v54, v32, a8);
        Src = 0;
        v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v48);
        if ( v24 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x70,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)(unsigned int)v24,
            v31);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
        {
          v33[0] = a6;
          Src = *a8;
          v39[0] = pSubmitResult;
          *(_QWORD *)v38 = a3;
          v32[0] = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
            v25,
            byte_1803439D6,
            v26,
            v27,
            v32,
            (__int64 *)v38,
            (__int64)v39,
            (__int64)&Src,
            (__int64)v33);
        }
        std::wstring::_Tidy_deallocate(&v53);
        v51 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate(&v52);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v48);
        v28 = *a8;
        if ( (*a8 & 0x80000000) == 0 )
        {
          if ( pSubmitResult == WerReportFailed )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
              (const char *)0x80004005LL,
              v31);
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v35);
            return 2147500037LL;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
            Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v35);
            return 0LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)v28,
            v31);
          if ( hReportHandle )
          {
            v32[0] = (__int64)hReportHandle;
            *(_QWORD *)v38 = WerReportCloseHandle;
            wistd::invoke<int (*)(void *),void * &>(v38, v32);
          }
          Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v35);
          return v28;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)v20,
          v30);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
        Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v35);
        return v20;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v17,
        v30);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v35);
      return (unsigned int)v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL,
      v29);
    return 2147500033LL;
  }
}
