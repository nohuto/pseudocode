/*
 * XREFs of ??C?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QBEPAVApplicationIdentityInfo@@XZ @ 0x101E2560
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::operator->(void *this)
{
  return *(_DWORD *)this;
}
