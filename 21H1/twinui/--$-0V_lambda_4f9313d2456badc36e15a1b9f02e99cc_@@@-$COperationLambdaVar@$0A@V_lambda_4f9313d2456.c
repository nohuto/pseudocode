/*
 * XREFs of ??$?0V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@@?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@@Z @ 0x101BDAE1
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Appl.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??0_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAE@$$QAV0@@Z @ 0x101BF464 (--0_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAE@$$QAV0@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>(
        _DWORD *this,
        int a2)
{
  unsigned int v4; // [esp+0h] [ebp-4h]
  void *(__thiscall *savedregs)(void *); // [esp+4h] [ebp+0h]

  *this = &CCrashDetector::CHandler::`vftable';
  _lambda_4f9313d2456badc36e15a1b9f02e99cc_::_lambda_4f9313d2456badc36e15a1b9f02e99cc_(a2);
  this[9] = 0;
  *this = &Windows::Internal::COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>::`vftable';
  `vector constructor iterator'(
    4,
    this + 10,
    (char *)1,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    v4,
    savedregs);
  this[9] = 0;
  return this;
}
