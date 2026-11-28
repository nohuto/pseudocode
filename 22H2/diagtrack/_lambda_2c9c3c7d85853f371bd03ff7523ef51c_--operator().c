/*
 * XREFs of _lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator() @ 0x1801C061C
 * Callers:
 *     wil::details::lambda_call__lambda_2c9c3c7d85853f371bd03ff7523ef51c___::_lambda_call__lambda_2c9c3c7d85853f371bd03ff7523ef51c___ @ 0x1801BFC30 (wil--details--lambda_call__lambda_2c9c3c7d85853f371bd03ff7523ef51c___--_lambda_call__lambda_2c9c.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801D1598 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 */

void lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  _QWORD *v2; // rax
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v2 = *(_QWORD **)v0;
    if ( *(_QWORD *)(*(_QWORD *)v0 + 24LL) >= 8uLL )
      v2 = (_QWORD *)*v2;
    v3 = (__int64)v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (int)&CallbackContext,
      (int)&dword_1803348E1,
      v0,
      v1,
      (const wchar_t **)&v3);
  }
}
