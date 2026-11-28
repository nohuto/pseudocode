/*
 * XREFs of ??$?0V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@@?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@@Z @ 0x101BDB21
 * Callers:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??0_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAE@$$QAV0@@Z @ 0x101BF4ED (--0_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAE@$$QAV0@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>(
        _DWORD *this,
        int a2)
{
  unsigned int v4; // [esp+0h] [ebp-4h]
  void *(__thiscall *savedregs)(void *); // [esp+4h] [ebp+0h]

  *this = &CCrashDetector::CHandler::`vftable';
  _lambda_70fdd6de5e9676ed48497c63ddc595b5_::_lambda_70fdd6de5e9676ed48497c63ddc595b5_(a2);
  this[16] = 0;
  *this = &Windows::Internal::COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>::`vftable';
  `vector constructor iterator'(
    4,
    this + 17,
    (char *)1,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    v4,
    savedregs);
  this[16] = 0;
  return this;
}
