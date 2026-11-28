/*
 * XREFs of ??0_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAE@ABV?$CCaptureByMoving@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@@ABQAUHWND__@@ABV?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@ABURect@Foundation@Windows@@ABW4Placement@Popups@UI@8@@Z @ 0x101BF4A7
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Appl.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int *__thiscall _lambda_4f9313d2456badc36e15a1b9f02e99cc_::_lambda_4f9313d2456badc36e15a1b9f02e99cc_(
        int *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  int *v7; // ecx

  *this = *a2;
  v7 = this + 2;
  *a2 = 0;
  this[1] = *a3;
  *v7 = *a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v7);
  this[3] = *a5;
  this[4] = a5[1];
  this[5] = a5[2];
  this[6] = a5[3];
  this[7] = *a6;
  return this;
}
