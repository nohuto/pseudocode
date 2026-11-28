/*
 * XREFs of ??1_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@QEAA@XZ @ 0x18015B78C
 * Callers:
 *     ??_G?$COperationLambdaVar@$0A@V_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18015C9A0 (--_G-$COperationLambdaVar@$0A@V_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@VCHSTRINGResult@Intern.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801633E4 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_a1e75da4ef2c3c065ffeb9f08cddd285_::~_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_(
        _lambda_a1e75da4ef2c3c065ffeb9f08cddd285_ *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*(LPVOID *)this);
}
