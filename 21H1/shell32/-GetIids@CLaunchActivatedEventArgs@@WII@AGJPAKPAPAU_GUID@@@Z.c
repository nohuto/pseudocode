/*
 * XREFs of ?GetIids@CLaunchActivatedEventArgs@@WII@AGJPAKPAPAU_GUID@@@Z @ 0x699B5690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::GetIids(
           a1 - 136,
           a2,
           a3);
}
