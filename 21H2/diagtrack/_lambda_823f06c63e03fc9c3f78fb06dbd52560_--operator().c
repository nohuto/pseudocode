/*
 * XREFs of _lambda_823f06c63e03fc9c3f78fb06dbd52560_::operator() @ 0x180276F28
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800DA640 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     wil::details::lambda_call__lambda_823f06c63e03fc9c3f78fb06dbd52560___::_lambda_call__lambda_823f06c63e03fc9c3f78fb06dbd52560___ @ 0x180276F08 (wil--details--lambda_call__lambda_823f06c63e03fc9c3f78fb06dbd52560___--_lambda_call__lambda_823f.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x18000DF04 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 */

void lambda_823f06c63e03fc9c3f78fb06dbd52560_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  const wchar_t *v3; // rax
  __int64 v4; // rax
  char v5; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *v6; // [rsp+60h] [rbp+18h] BYREF
  const wchar_t *v7; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL) )
  {
    v3 = *(const wchar_t **)(v1 + 16);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const wchar_t **)v3;
    v6 = v3;
    LOBYTE(v0) = **(_BYTE **)(v1 + 8);
    v4 = *(_QWORD *)v1 + 160LL;
    v5 = v0;
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    v7 = (const wchar_t *)v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
      v0,
      byte_180343674,
      v1,
      v2,
      &v7,
      (__int64)&v5,
      &v6);
  }
}
