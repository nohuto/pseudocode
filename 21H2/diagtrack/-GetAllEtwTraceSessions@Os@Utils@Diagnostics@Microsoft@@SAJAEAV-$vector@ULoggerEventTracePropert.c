/*
 * XREFs of ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180095FF4
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180095630 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180096218 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18014370C (--$_Resize@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(__int64 a1)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  ULONG v5; // edx
  __int64 v6; // r9
  char *v7; // r8
  __int64 v8; // rcx
  signed int v9; // eax
  unsigned int v10; // ebx
  ULONG LoggerCount; // [rsp+20h] [rbp-838h] BYREF
  void *v12[2]; // [rsp+28h] [rbp-830h] BYREF
  __int64 v13; // [rsp+38h] [rbp-820h]
  PEVENT_TRACE_PROPERTIES PropertyArray[256]; // [rsp+40h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  LoggerCount = 0;
  v2 = QueryAllTracesW(0LL, 0, &LoggerCount);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( (v3 & 0x80000000) == 0 )
  {
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v12);
    return 0LL;
  }
  else if ( v3 == -2147024662 )
  {
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize<std::_Value_init_tag>(
      v12,
      LoggerCount);
    memset_0(v12[0], 0, 4216 * (((char *)v12[1] - (char *)v12[0]) / 4216));
    v5 = LoggerCount;
    if ( LoggerCount > 0x100 )
      v5 = 256;
    LoggerCount = v5;
    v6 = 0LL;
    if ( v5 )
    {
      v7 = (char *)v12[0];
      do
      {
        v8 = 4216LL * (unsigned int)v6;
        *(_DWORD *)&v7[v8] = 4216;
        *(_DWORD *)((char *)v12[0] + v8 + 116) = 120;
        *(_DWORD *)((char *)v12[0] + v8 + 112) = 2168;
        v7 = (char *)v12[0];
        PropertyArray[v6] = (PEVENT_TRACE_PROPERTIES)((char *)v12[0] + v8);
        v6 = (unsigned int)(v6 + 1);
        v5 = LoggerCount;
      }
      while ( (unsigned int)v6 < LoggerCount );
    }
    v9 = QueryAllTracesW(PropertyArray, v5, &LoggerCount);
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
    if ( (v10 & 0x80000000) == 0 )
    {
      if ( (void **)a1 != v12 )
      {
        std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(a1);
        *(void **)a1 = v12[0];
        *(void **)(a1 + 8) = v12[1];
        *(_QWORD *)(a1 + 16) = v13;
        *(_OWORD *)v12 = 0LL;
        v13 = 0LL;
      }
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v12);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9C9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)v10);
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v12);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9AC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)v3);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v12);
    return v3;
  }
}
