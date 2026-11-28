/*
 * XREFs of ?QueryInterface@CCachedFileUpdaterActivatedEventArgs@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x1015F1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdaterActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::QueryInterface(
           a1 - 88,
           a2,
           a3);
}
