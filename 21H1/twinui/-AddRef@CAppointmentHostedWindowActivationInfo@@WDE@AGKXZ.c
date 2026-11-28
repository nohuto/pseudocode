/*
 * XREFs of ?AddRef@CAppointmentHostedWindowActivationInfo@@WDE@AGKXZ @ 0x10156220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::AddRef(a1 - 52);
}
