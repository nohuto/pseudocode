/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180009E08
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180084B90 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x18023CEA4 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9)
{
  _BYTE v10[32]; // [rsp+30h] [rbp-81h] BYREF
  _DWORD *v11; // [rsp+50h] [rbp-61h]
  __int64 v12; // [rsp+58h] [rbp-59h]
  __int64 v13; // [rsp+60h] [rbp-51h]
  _DWORD v14[2]; // [rsp+68h] [rbp-49h] BYREF
  _DWORD *v15; // [rsp+70h] [rbp-41h]
  __int64 v16; // [rsp+78h] [rbp-39h]
  __int64 v17; // [rsp+80h] [rbp-31h]
  _DWORD v18[2]; // [rsp+88h] [rbp-29h] BYREF
  _DWORD *v19; // [rsp+90h] [rbp-21h]
  __int64 v20; // [rsp+98h] [rbp-19h]
  __int64 v21; // [rsp+A0h] [rbp-11h]
  _DWORD v22[2]; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-1h]
  __int64 v24; // [rsp+B8h] [rbp+7h]
  __int64 v25; // [rsp+C0h] [rbp+Fh]
  __int64 v26; // [rsp+C8h] [rbp+17h]

  v25 = a9;
  v23 = a8;
  v19 = v22;
  v21 = *a7;
  v22[0] = *((unsigned __int16 *)a7 + 4);
  v15 = v18;
  v26 = 8LL;
  v17 = *a6;
  v18[0] = *((unsigned __int16 *)a6 + 4);
  v11 = v14;
  v24 = 8LL;
  v13 = *a5;
  v14[0] = *((unsigned __int16 *)a5 + 4);
  v20 = 2LL;
  v22[1] = 0;
  v16 = 2LL;
  v18[1] = 0;
  v12 = 2LL;
  v14[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v10);
}
