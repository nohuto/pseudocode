/*
 * XREFs of ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1800DC0E0
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B98AC (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180015A50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180017A80 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC500 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800DC610 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1800DCB60 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800DD300 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180251F40 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
        _QWORD *a1,
        __int64 a2,
        char a3,
        char a4)
{
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v12; // r14
  JsonBuilder *v13; // rsi
  unsigned int i; // ebx
  __int64 v15; // rcx
  unsigned __int64 Unchecked; // rax
  char *v17; // rax
  __int64 v18; // r8
  const wchar_t *v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h]
  _QWORD *v21; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-18h]
  JsonBuilder *v23; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v24[2]; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v20 = 4LL;
  v19 = L"time";
  JsonBuilder::find<>(a1, &v21, a2, &v19);
  if ( !v22 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x94C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v7 = v21;
  v8 = v22;
  v9 = *v21 + 4LL * v22;
  if ( *(_BYTE *)(v9 + 7) != 0xFA )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x94D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_DWORD *)(*v21 + 4LL * v22 + 8) != 8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x94E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_DWORD *)(v9 + 8) == 8 )
    v10 = *(_QWORD *)(v9 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v9 + 4) & 0xFFFFFF) + 15) >> 2));
  else
    v10 = 0LL;
  if ( !a3 )
    return v10;
  v12 = Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v10);
  *(_QWORD *)(*v7 + 4 * v8 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*v7 + 4 * v8 + 4) & 0xFFFFFF) + 15) >> 2)) = v12;
  if ( a4 )
  {
    v22 = 0;
    v21 = a1;
    v23 = (JsonBuilder *)L"data";
    *(_QWORD *)v24 = 4LL;
    JsonBuilder::find<>(a1, &v19, &v21, &v23);
    if ( (_DWORD)v20 )
    {
      JsonIterator::begin(&v19, &v23);
      v13 = v23;
      for ( i = v24[0]; i != *(_DWORD *)(JsonIterator::end(&v19, &v23) + 8); i = JsonBuilder::NextIndex(v13, i) )
      {
        v15 = *(_QWORD *)v13 + 4LL * i;
        if ( *(_BYTE *)(v15 + 7) == 0xFA && *(_DWORD *)(*(_QWORD *)v13 + 4LL * i + 8) == 8 )
        {
          Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v15);
          Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            Unchecked);
          v17 = JsonValue::Data((JsonValue *)(*(_QWORD *)v13 + 4LL * i), 0LL);
          *(_QWORD *)v17 = v18;
        }
      }
    }
  }
  return v12;
}
