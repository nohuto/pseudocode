/*
 * XREFs of ?PackageFullName@ApplicationIdentityInfo@@QBEABVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E3E8F
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     <none>
 */

const struct Microsoft::WRL::Wrappers::HString *__thiscall ApplicationIdentityInfo::PackageFullName(
        ApplicationIdentityInfo *this)
{
  return (ApplicationIdentityInfo *)((char *)this + 60);
}
