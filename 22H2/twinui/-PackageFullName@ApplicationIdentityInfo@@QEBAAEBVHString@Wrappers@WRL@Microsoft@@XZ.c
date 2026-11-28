/*
 * XREFs of ?PackageFullName@ApplicationIdentityInfo@@QEBAAEBVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18018AFA0
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000FF9C (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     <none>
 */

const struct Microsoft::WRL::Wrappers::HString *__fastcall ApplicationIdentityInfo::PackageFullName(
        ApplicationIdentityInfo *this)
{
  return (ApplicationIdentityInfo *)((char *)this + 112);
}
