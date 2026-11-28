/*
 * XREFs of std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Do_call @ 0x1801AB9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18018EF94 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18023320C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Do_call(__int64 a1)
{
  const struct JsonBuilder *v1; // rbx
  int SettingsFromHost; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (const struct JsonBuilder *)(a1 + 8);
  SettingsFromHost = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost(
                       qword_180394D08,
                       (const struct JsonBuilder *)(a1 + 8));
  if ( SettingsFromHost < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      500LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)SettingsFromHost);
  v3 = Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(xmmword_180394E00, v1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      501LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::Diagnostics::TraceManager::OnSettingsChange(*(&xmmword_180394D60 + 1));
}
