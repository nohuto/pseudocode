/*
 * XREFs of _lambda_9c46dc10b1e750040bb1d61a7be9548d_::operator() @ 0x1801E2254
 * Callers:
 *     wil::details::lambda_call__lambda_9c46dc10b1e750040bb1d61a7be9548d___::_lambda_call__lambda_9c46dc10b1e750040bb1d61a7be9548d___ @ 0x1801E2234 (wil--details--lambda_call__lambda_9c46dc10b1e750040bb1d61a7be9548d___--_lambda_call__lambda_9c46.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E2378 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 */

void lambda_9c46dc10b1e750040bb1d61a7be9548d_::operator()()
{
  __int64 **v0; // r8
  __int64 v1; // r9
  __int64 v2; // rdx
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF
  __int16 v4; // [rsp+38h] [rbp-10h]

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
  {
    v2 = (*v0)[1];
    v3 = **v0;
    v4 = 2 * v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_1803362A0,
      (__int64)v0,
      v1,
      &v3);
  }
}
