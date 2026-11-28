/*
 * XREFs of ?get_AppointmentInformation@CReplaceAppointmentOperation@@UAGJPAPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C71F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CReplaceAppointmentOperation::get_AppointmentInformation(
        CReplaceAppointmentOperation *this,
        struct Windows::ApplicationModel::Appointments::IAppointment **a2)
{
  *a2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 8);
  *a2 = (struct Windows::ApplicationModel::Appointments::IAppointment *)*((_DWORD *)this + 8);
  return 0;
}
