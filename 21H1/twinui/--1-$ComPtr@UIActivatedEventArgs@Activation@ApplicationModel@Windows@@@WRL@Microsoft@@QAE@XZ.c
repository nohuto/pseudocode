/*
 * XREFs of ??1?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101A13F6
 * Callers:
 *     ??R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ @ 0x100A6054 (--R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ.c)
 *     ?CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UAGJPBG0PAPAUIInspectable@@@Z @ 0x101B8370 (-CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UAGJPBG0PAPAUIInspectable@@@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A64A (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::~ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        CLaunchActivatedEventArgs **this)
{
  return Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(this);
}
