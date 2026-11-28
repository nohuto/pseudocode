/*
 * XREFs of ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QBEPBGPAI@Z @ 0x1019E0E4
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__thiscall Microsoft::WRL::Wrappers::HString::GetRawBuffer(HSTRING *this, unsigned int *length)
{
  return (const unsigned __int16 *)WindowsGetStringRawBuffer(*this, length);
}
