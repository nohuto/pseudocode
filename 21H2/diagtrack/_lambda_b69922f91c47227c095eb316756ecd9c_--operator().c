/*
 * XREFs of _lambda_b69922f91c47227c095eb316756ecd9c_::operator() @ 0x18015A434
 * Callers:
 *     wil::details::lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___::_lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___ @ 0x18015A1A8 (wil--details--lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___--_lambda_call__lambda_b699.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800043D4 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

char __fastcall lambda_b69922f91c47227c095eb316756ecd9c_::operator()(int **a1)
{
  char result; // al
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+48h] [rbp+10h] BYREF

  result = TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18038C1F8, 0LL);
  if ( *(_DWORD *)&CallbackContext > 3u )
  {
    result = tlgKeywordOn((__int64)&CallbackContext, 16LL);
    if ( result )
    {
      v5 = **a1;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
               (__int64)&CallbackContext,
               byte_18032FA8C,
               v3,
               v4,
               (__int64)&v5);
    }
  }
  return result;
}
