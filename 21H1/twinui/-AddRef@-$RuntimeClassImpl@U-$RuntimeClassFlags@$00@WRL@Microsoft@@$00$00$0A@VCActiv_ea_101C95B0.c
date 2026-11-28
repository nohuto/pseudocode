/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C95B0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x101573B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActiv_ea_101573B0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@W7AGKXZ @ 0x101573C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActiv_ea_101573C0.c)
 *     ?AddRef@CDeviceActivatedEventArgs@@WBA@AGKXZ @ 0x101573D0 (-AddRef@CDeviceActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?AddRef@CDeviceActivatedEventArgs@@WFA@AGKXZ @ 0x101573E0 (-AddRef@CDeviceActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?AddRef@CDeviceActivatedEventArgs@@WFE@AGKXZ @ 0x101573F0 (-AddRef@CDeviceActivatedEventArgs@@WFE@AGKXZ.c)
 *     ?AddRef@CDeviceActivatedEventArgs@@WFI@AGKXZ @ 0x10157400 (-AddRef@CDeviceActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?AddRef@CDeviceActivatedEventArgs@@WII@AGKXZ @ 0x10157410 (-AddRef@CDeviceActivatedEventArgs@@WII@AGKXZ.c)
 *     ?AddRef@CDeviceActivatedEventArgs@@WIM@AGKXZ @ 0x10157420 (-AddRef@CDeviceActivatedEventArgs@@WIM@AGKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x10157430 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActiv_ea_10157430.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C9B07 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_101C9B07.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::AddRef(
        int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::InternalAddRef(a1);
}
