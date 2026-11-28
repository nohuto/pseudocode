/*
 * XREFs of ??_GCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAEPAXI@Z @ 0x101C16C0
 * Callers:
 *     ??_ECAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7AEPAXI@Z @ 0x10156190 (--_ECAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UAE@XZ @ 0x101C0A15 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase.c)
 */

CAppointmentsProviderRemoveAppointmentActivatedEventArgs *__thiscall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::`scalar deleting destructor'(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 28);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>((CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)((char *)this + 8));
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
