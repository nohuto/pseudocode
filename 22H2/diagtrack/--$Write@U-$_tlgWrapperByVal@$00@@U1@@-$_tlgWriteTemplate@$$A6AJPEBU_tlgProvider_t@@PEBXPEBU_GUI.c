/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180004B40
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180128F90 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x18012C780 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180147360 (-OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801621DC (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     _lambda_14726fc2a4ec9f0167340c83db3786e0_::operator() @ 0x1801849A4 (_lambda_14726fc2a4ec9f0167340c83db3786e0_--operator().c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18018CEB0 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AA040 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180275200 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v12 = 0;
  v11 = 1;
  v7[4] = a5;
  v9 = 0;
  v8 = 1;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
