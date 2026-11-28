/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UAGKXZ @ 0x101C9E40
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W3AGKXZ @ 0x101576C0 (-Release@CDeviceActivatedEventArgs@@W3AGKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@W7AGKXZ @ 0x101576D0 (-Release@CDeviceActivatedEventArgs@@W7AGKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBA@AGKXZ @ 0x101576E0 (-Release@CDeviceActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WFA@AGKXZ @ 0x101576F0 (-Release@CDeviceActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WFE@AGKXZ @ 0x10157700 (-Release@CDeviceActivatedEventArgs@@WFE@AGKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WFI@AGKXZ @ 0x10157710 (-Release@CDeviceActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WII@AGKXZ @ 0x10157720 (-Release@CDeviceActivatedEventArgs@@WII@AGKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WIM@AGKXZ @ 0x10157730 (-Release@CDeviceActivatedEventArgs@@WIM@AGKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WM@AGKXZ @ 0x10157740 (-Release@CDeviceActivatedEventArgs@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDeviceActivatedEventArgs::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(this);
}
