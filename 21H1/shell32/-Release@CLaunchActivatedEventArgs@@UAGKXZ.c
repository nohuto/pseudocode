/*
 * XREFs of ?Release@CLaunchActivatedEventArgs@@UAGKXZ @ 0x69CEF720
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@W3AGKXZ @ 0x699B5A70 (-Release@CLaunchActivatedEventArgs@@W3AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@W7AGKXZ @ 0x699B5A80 (-Release@CLaunchActivatedEventArgs@@W7AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBA@AGKXZ @ 0x699B5A90 (-Release@CLaunchActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WFA@AGKXZ @ 0x699B5AA0 (-Release@CLaunchActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WFE@AGKXZ @ 0x699B5AB0 (-Release@CLaunchActivatedEventArgs@@WFE@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WFI@AGKXZ @ 0x699B5AC0 (-Release@CLaunchActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WII@AGKXZ @ 0x699B5AD0 (-Release@CLaunchActivatedEventArgs@@WII@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WJI@AGKXZ @ 0x699B5AE0 (-Release@CLaunchActivatedEventArgs@@WJI@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WJM@AGKXZ @ 0x699B5AF0 (-Release@CLaunchActivatedEventArgs@@WJM@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WKA@AGKXZ @ 0x699B5B00 (-Release@CLaunchActivatedEventArgs@@WKA@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WKE@AGKXZ @ 0x699B5B10 (-Release@CLaunchActivatedEventArgs@@WKE@AGKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WM@AGKXZ @ 0x699B5B20 (-Release@CLaunchActivatedEventArgs@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CLaunchActivatedEventArgs::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::Release(this);
}
