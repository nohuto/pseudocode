/*
 * XREFs of ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAPEAXI@Z @ 0x18015ED90
 * Callers:
 *     ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x1800E9E30 (--_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800225D8 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18015DD3C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase.c)
 */

// Hidden C++ exception states: #wind=1
CAppointmentsProviderReplaceAppointmentActivatedEventArgs *__fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vector deleting destructor'(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>(
    (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)((char *)this + 16),
    v4);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
