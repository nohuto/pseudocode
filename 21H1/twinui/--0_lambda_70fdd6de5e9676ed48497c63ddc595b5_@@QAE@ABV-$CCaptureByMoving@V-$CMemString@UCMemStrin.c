/*
 * XREFs of ??0_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAE@ABV?$CCaptureByMoving@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@@ABURect@Foundation@Windows@@ABW4Placement@Popups@UI@4@AB_NABUDateTime@34@0ABQAUHWND__@@ABV?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@@Z @ 0x101BF54C
 * Callers:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

_DWORD *__thiscall _lambda_70fdd6de5e9676ed48497c63ddc595b5_::_lambda_70fdd6de5e9676ed48497c63ddc595b5_(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _BYTE *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9)
{
  *this = *a2;
  *a2 = 0;
  this[1] = *a3;
  this[2] = a3[1];
  this[3] = a3[2];
  this[4] = a3[3];
  this[5] = *a4;
  *((_BYTE *)this + 24) = *a5;
  this[8] = *a6;
  this[9] = a6[1];
  this[10] = *a7;
  *a7 = 0;
  this[11] = *a8;
  this[12] = *a9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 12);
  return this;
}
