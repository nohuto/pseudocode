/*
 * XREFs of ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800A5490
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1800A52A0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180132F04 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     wil::details::lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___::_lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___ @ 0x1801458C8 (wil--details--lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___--_lambda_call__lambda_71e1.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802206DC (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000B4E0 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180040AA4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180095630 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18009DEA8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18009F5BC (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800A5050 (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x1800A5274 (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800A5BD4 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A6EE0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B1BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800D084C (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800ED684 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E6F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180132CE4 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180132D34 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18013AFB8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F6100 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     _alloca_probe @ 0x1802B4460 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::CancelTracing(__int64 a1, char a2, __int64 a3, int a4)
{
  _QWORD *v6; // rsi
  unsigned int v8; // eax
  const char *v9; // r9
  char v10; // al
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *MutableAutologgerRegistryKeyPath; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  __int128 i; // rdi
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 *v28; // r14
  __int64 v29; // rcx
  __int64 v30; // rax
  const WCHAR *j; // rdi
  const WCHAR *v32; // rdx
  signed int v33; // eax
  signed int v34; // esi
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  const WCHAR *v38; // rax
  __int64 v39; // rax
  int v40[4]; // [rsp+40h] [rbp-16A8h] BYREF
  __int64 v41; // [rsp+50h] [rbp-1698h] BYREF
  _WORD *v42; // [rsp+58h] [rbp-1690h] BYREF
  __int128 v43; // [rsp+60h] [rbp-1688h] BYREF
  _BYTE v44[16]; // [rsp+70h] [rbp-1678h] BYREF
  __int128 v45; // [rsp+80h] [rbp-1668h] BYREF
  __int128 v46; // [rsp+90h] [rbp-1658h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-1648h]
  __int64 (__fastcall **v48)(); // [rsp+A8h] [rbp-1640h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-1638h]
  __int64 (__fastcall ***v50)(); // [rsp+E0h] [rbp-1608h]
  __int128 v51; // [rsp+E8h] [rbp-1600h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-15F0h]
  _BYTE v53[1312]; // [rsp+110h] [rbp-15D8h] BYREF
  char v54; // [rsp+630h] [rbp-10B8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+640h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+16E8h] [rbp+0h]

  *(_QWORD *)&v45 = a1;
  BYTE8(v45) = 1;
  *(_QWORD *)v40 = L"ErrorCode";
  *(_QWORD *)&v40[2] = 9LL;
  v43 = *(_OWORD *)v40;
  *(_QWORD *)v40 = L"Tracer_FailedToStopTrace_0";
  *(_QWORD *)&v40[2] = 26LL;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (unsigned int)v53,
    (unsigned int)v40,
    (unsigned int)&v43,
    a4,
    0,
    0);
  v54 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr(a1, v44);
  if ( (unsigned int)Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                       (Microsoft::Diagnostics::Tracer *)a1,
                       0) != -984076288 )
  {
    v6 = (_QWORD *)(a1 + 168);
    v41 = 0LL;
    if ( !wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to((_QWORD *)(a1 + 168)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80004005LL);
      if ( v41 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v44);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v53);
      *(_BYTE *)a1 = 0;
      *(_DWORD *)(a1 + 160) = 0;
      return 2147500037LL;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 64LL))(v41, *(_QWORD *)(a1 + 184));
    v9 = (const char *)v8;
    if ( (int)(v8 + 0x80000000) < 0 || (v10 = 1, (_DWORD)v9 == -2147024894) )
      v10 = 0;
    if ( v10 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        816LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v9);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 88LL))(*v6, *(_QWORD *)(a1 + 184));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        819LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v11);
    v42 = 0LL;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _WORD **))(*(_QWORD *)*v6 + 144LL))(*v6, &v42);
    if ( v12 >= 0 )
    {
      v43 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_diagTrackTraceFilePattern;
      *(_QWORD *)v40 = v42;
      v13 = -1LL;
      do
        ++v13;
      while ( v42[v13] );
      *(_QWORD *)&v40[2] = v13;
      v12 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v40, &v43);
    }
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        828LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v42);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v41);
  }
  if ( !a2 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
    {
      v16 = (_QWORD *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v16 = (_QWORD *)*v16;
      v41 = (__int64)v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_18033DE0E,
        v14,
        v15,
        (const wchar_t **)&v41);
    }
    v42 = 0LL;
    *(_OWORD *)v40 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
                HKEY_LOCAL_MACHINE,
                (__m128i *)v40,
                (HKEY *)&v42,
                0xF003Fu) >= 0 )
    {
      v18 = (_QWORD *)(a1 + 96);
      v19 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v18 = (_QWORD *)*v18;
      *(_QWORD *)v40 = v18;
      *(_QWORD *)&v40[2] = v19;
      LOBYTE(v17) = 1;
      Microsoft::Diagnostics::Utils::Registry::DeleteTree(v42, v40, v17);
    }
    v46 = 0LL;
    v47 = 0LL;
    *(_QWORD *)v40 = &v48;
    *(_QWORD *)&v43 = a1;
    *((_QWORD *)&v43 + 1) = &v46;
    v48 = off_1802E28D0;
    v49 = v43;
    v50 = &v48;
    MutableAutologgerRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(&v51);
    v21 = MutableAutologgerRegistryKeyPath[2];
    if ( MutableAutologgerRegistryKeyPath[3] >= 8uLL )
      MutableAutologgerRegistryKeyPath = (_QWORD *)*MutableAutologgerRegistryKeyPath;
    *(_QWORD *)v40 = MutableAutologgerRegistryKeyPath;
    *(_QWORD *)&v40[2] = v21;
    v22 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v40, (__int64)&v48, 0);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        867LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v22);
    std::wstring::_Tidy_deallocate((char **)&v51);
    for ( i = v46; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 32 )
    {
      v25 = *(_QWORD *)(i + 16);
      v26 = i;
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        v26 = *(_QWORD *)i;
      *(_QWORD *)v40 = v26;
      *(_QWORD *)&v40[2] = v25;
      v43 = *(_OWORD *)v40;
      LOBYTE(v23) = 1;
      v27 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(-2147483646LL, &v43, v23);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          872LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v27);
    }
    v51 = 0LL;
    v52 = 0LL;
    v28 = (__int64 *)(a1 + 96);
    v29 = *(_QWORD *)(a1 + 112);
    v30 = a1 + 96;
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v30 = *v28;
    *(_QWORD *)v40 = v30;
    *(_QWORD *)&v40[2] = v29;
    v45 = *(_OWORD *)v40;
    if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v45, (__int64)&v51) >= 0 )
    {
      for ( j = (const WCHAR *)v51; j != *((const WCHAR **)&v51 + 1); j += 16 )
      {
        memset_0(&Properties, 0, 0x1078uLL);
        Properties.Wnode.BufferSize = 4216;
        Properties.Wnode.Flags = 0x20000;
        Properties.LoggerNameOffset = 120;
        Properties.LogFileNameOffset = 2168;
        v32 = j;
        if ( *((_QWORD *)j + 3) >= 8uLL )
          v32 = *(const WCHAR **)j;
        v33 = ControlTraceW(0LL, v32, &Properties, 1u);
        v34 = v33;
        if ( v33 > 0 )
          v34 = (unsigned __int16)v33 | 0x80070000;
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
        {
          LODWORD(v41) = v34;
          v38 = j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v38 = *(const WCHAR **)j;
          *(_QWORD *)&v43 = v38;
          v39 = a1 + 96;
          if ( *(_QWORD *)(a1 + 120) >= 8uLL )
            v39 = *v28;
          *(_QWORD *)v40 = v39;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
            v35,
            byte_18033DD8C,
            v36,
            v37,
            (const wchar_t **)v40,
            (const wchar_t **)&v43,
            (__int64)&v41);
        }
        if ( v34 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            896LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v34);
      }
    }
    std::vector<std::wstring>::_Tidy(&v51);
    std::vector<std::wstring>::_Tidy(&v46);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v42);
  }
  v54 = 0;
  Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)v44);
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v53);
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 160) = 0;
  return 0LL;
}
