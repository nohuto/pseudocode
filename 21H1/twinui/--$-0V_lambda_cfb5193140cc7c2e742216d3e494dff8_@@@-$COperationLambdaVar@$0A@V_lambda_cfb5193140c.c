/*
 * XREFs of ??$?0V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@@?$COperationLambdaVar@$0A@V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_cfb5193140cc7c2e742216d3e494dff8_@@@Z @ 0x101BDB61
 * Callers:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??0_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAE@$$QAV0@@Z @ 0x101BF5B3 (--0_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAE@$$QAV0@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::COperationLambdaVar<0,_lambda_cfb5193140cc7c2e742216d3e494dff8_,Windows::Internal::CBasicResult<unsigned char,0>,>::COperationLambdaVar<0,_lambda_cfb5193140cc7c2e742216d3e494dff8_,Windows::Internal::CBasicResult<unsigned char,0>,>(
        _DWORD *this,
        int a2)
{
  unsigned int v4; // [esp+0h] [ebp-4h]
  void *(__thiscall *savedregs)(void *); // [esp+4h] [ebp+0h]

  *this = &CCrashDetector::CHandler::`vftable';
  _lambda_cfb5193140cc7c2e742216d3e494dff8_::_lambda_cfb5193140cc7c2e742216d3e494dff8_(a2);
  this[14] = 0;
  *this = &Windows::Internal::COperationLambdaVar<0,_lambda_cfb5193140cc7c2e742216d3e494dff8_,Windows::Internal::CBasicResult<unsigned char,0>,>::`vftable';
  `vector constructor iterator'(
    4,
    this + 15,
    (char *)1,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    v4,
    savedregs);
  this[14] = 0;
  return this;
}
