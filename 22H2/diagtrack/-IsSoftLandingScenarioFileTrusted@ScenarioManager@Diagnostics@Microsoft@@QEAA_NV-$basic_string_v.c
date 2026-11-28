/*
 * XREFs of ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801452A4
 * Callers:
 *     _lambda_1b983b274a5f65fd1993012f5ce19b4e_::operator() @ 0x1801E6A74 (_lambda_1b983b274a5f65fd1993012f5ce19b4e_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800DF298 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  int IsSignatureValid; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rdx
  __int64 v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v14; // [rsp+50h] [rbp+10h] BYREF

  if ( !*(_BYTE *)(a1 + 611) )
  {
    v12 = *(_OWORD *)a2;
    IsSignatureValid = Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(&v12, &v14);
    if ( IsSignatureValid >= 0 )
    {
      if ( *(_DWORD *)&CallbackContext <= 4u || !tlgKeywordOn((__int64)&CallbackContext, 8LL) )
        return v14;
      v10 = &unk_180337051;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3635LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)IsSignatureValid);
      if ( *(_DWORD *)&CallbackContext <= 2u || !tlgKeywordOn((__int64)&CallbackContext, 8LL) )
        return v14;
      v10 = &unk_1803370A2;
    }
    v11 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)&v12 = *(_QWORD *)a2;
    WORD4(v12) = 2 * v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)v10,
      v8,
      v9,
      (__int64 *)&v12);
    return v14;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
  {
    v5 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)&v12 = *(_QWORD *)a2;
    WORD4(v12) = 2 * v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_1803370F0,
      v3,
      v4,
      (__int64 *)&v12);
  }
  return 1;
}
