/*
 * XREFs of _lambda_9ff23ff93b067ef1720cd0df56c258d1_::operator() @ 0x18015ACAC
 * Callers:
 *     wil::details::lambda_call__lambda_9ff23ff93b067ef1720cd0df56c258d1___::_lambda_call__lambda_9ff23ff93b067ef1720cd0df56c258d1___ @ 0x18015AA58 (wil--details--lambda_call__lambda_9ff23ff93b067ef1720cd0df56c258d1___--_lambda_call__lambda_9ff2.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18015C31C (-StandaloneAgentMain@@YAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void lambda_9ff23ff93b067ef1720cd0df56c258d1_::operator()()
{
  int **v0; // r8
  __int64 v1; // r9
  int v2; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
  {
    v2 = **v0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_18032DAD6,
      (__int64)v0,
      v1,
      (__int64)&v2);
  }
}
