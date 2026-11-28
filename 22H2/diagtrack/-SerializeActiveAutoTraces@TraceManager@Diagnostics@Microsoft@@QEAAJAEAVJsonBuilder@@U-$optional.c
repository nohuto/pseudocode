/*
 * XREFs of ?SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800E90D8
 * Callers:
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801BC6AC (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x1800E925C (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TraceManager::SerializeActiveAutoTraces(__int64 a1, char **a2, __int16 a3)
{
  char v3; // di
  Microsoft::Diagnostics::TraceSlot *v6; // rcx
  int active; // eax
  unsigned int v8; // edi
  const char *v9; // r9
  __int64 result; // rax
  wchar_t *i; // rdi
  Microsoft::Diagnostics::TraceSlot *v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  __int128 v15; // [rsp+40h] [rbp-58h] BYREF
  char *v16[2]; // [rsp+50h] [rbp-48h] BYREF
  _OWORD v17[3]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned __int8 v19; // [rsp+B1h] [rbp+19h]

  v19 = HIBYTE(a3);
  v3 = a3;
  v16[0] = (char *)L"traces";
  v16[1] = (char *)6;
  *(_QWORD *)&v15 = a2;
  DWORD2(v15) = 0;
  v17[0] = v15;
  try
  {
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v17, v16, 0xFFu, 0, 0LL);
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 272));
    if ( v3 )
    {
      v6 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * v19 + 16);
      if ( *((_BYTE *)v6 + 849) )
      {
        active = Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
                   v6,
                   (struct JsonBuilder *)a2,
                   (struct JsonIterator *)&v15);
        v8 = active;
        if ( active < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x537,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)active);
          std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 272));
          return v8;
        }
      }
    }
    else
    {
      for ( i = (wchar_t *)&unk_1802F6244; i != L"TimerConfig: "; i = (wchar_t *)((char *)i + 1) )
      {
        v12 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * *(unsigned __int8 *)i + 16);
        if ( *((_BYTE *)v12 + 849) )
        {
          v13 = Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
                  v12,
                  (struct JsonBuilder *)a2,
                  (struct JsonIterator *)&v15);
          v14 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x541,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v13);
            std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 272));
            return v14;
          }
        }
      }
    }
    std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 272));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x548,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v9);
  }
  return result;
}
