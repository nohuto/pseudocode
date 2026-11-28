/*
 * XREFs of ??_GCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAEPAXI@Z @ 0x101C1710
 * Callers:
 *     ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7AEPAXI@Z @ 0x101561A0 (--_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UAE@XZ @ 0x101C0A15 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase.c)
 */

CAppointmentsProviderShowTimeFrameActivatedEventArgs *__thiscall CAppointmentsProviderShowTimeFrameActivatedEventArgs::`scalar deleting destructor'(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)((char *)this + 8));
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
