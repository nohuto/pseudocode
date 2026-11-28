/*
 * XREFs of ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1801D3740
 * Callers:
 *     UtcApi_StopCustomTrace @ 0x1802428C0 (UtcApi_StopCustomTrace.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _lambda_8f7db2891811c69d3139ce3935790f38_::operator() @ 0x1801C0E58 (_lambda_8f7db2891811c69d3139ce3935790f38_--operator().c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1801D041C (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1801D393C (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil@@QEAA_NXZ @ 0x1801D4C1C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil@@QEAA_NX.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18021979C (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18021980C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StopCustomTrace(Microsoft::Diagnostics::UtcApiManager *this)
{
  const char *v1; // r9
  __int64 result; // rax
  __int64 v3; // rbx
  struct _GUID *OwnerScenarioId; // rax
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // edi
  __int64 OwnerTraceProfileHash; // rax
  int v9[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v10; // [rsp+38h] [rbp-40h]
  char v11; // [rsp+40h] [rbp-38h]
  _QWORD v12[2]; // [rsp+48h] [rbp-30h] BYREF
  struct _GUID v13; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1755030841>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1755030841>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80004001LL);
    result = 2147500033LL;
  }
  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D60 + 1, 0LL, 0LL) )
  {
    v3 = (__int64)*(&xmmword_180394D60 + 1);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180336842);
    v12[0] = *(_QWORD *)(v3 + 16);
    v12[1] = v3 + 272;
    v10 = v12;
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v12,
                        &v13);
    if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1
      && *(_QWORD *)OwnerScenarioId->Data4 == *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4 )
    {
      *(_QWORD *)v9 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v12);
      LOBYTE(v5) = 0;
      v6 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
             v3,
             v5,
             &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
             &GUID_NULL,
             v9);
      v7 = v6;
      if ( v6 >= 0 )
      {
        OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v12);
        Microsoft::Diagnostics::TraceManager::RemoveTrace(
          v3,
          0,
          (__int64)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
          OwnerTraceProfileHash);
        v11 = 0;
        lambda_8f7db2891811c69d3139ce3935790f38_::operator()();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD15,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v6);
        v11 = 0;
        lambda_8f7db2891811c69d3139ce3935790f38_::operator()();
        result = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5100DLL);
      v11 = 0;
      lambda_8f7db2891811c69d3139ce3935790f38_::operator()();
      result = 2277838861LL;
    }
  }
  else
  {
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xCF8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
  }
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v9[0] = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0xD24,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                v1);
      result = (unsigned int)v9[0];
      continue;
    }
    break;
  }
  return result;
}
