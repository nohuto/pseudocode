/*
 * XREFs of _lambda_9ccbf4be0eb9280aa14a428531c919e5_::operator() @ 0x1801AD0DC
 * Callers:
 *     wil::details::lambda_call__lambda_9ccbf4be0eb9280aa14a428531c919e5___::_lambda_call__lambda_9ccbf4be0eb9280aa14a428531c919e5___ @ 0x1801ACE68 (wil--details--lambda_call__lambda_9ccbf4be0eb9280aa14a428531c919e5___--_lambda_call__lambda_9ccb.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AE6F8 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void lambda_9ccbf4be0eb9280aa14a428531c919e5_::operator()()
{
  bool v0; // al
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u )
  {
    v0 = tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL);
    v2 = 0LL;
    if ( v0 )
    {
      LOBYTE(v2) = *(_BYTE *)(*(_QWORD *)v1 + 864LL) != 0;
      v3 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180335577,
        v2,
        v1,
        (__int64)&v3);
    }
  }
}
