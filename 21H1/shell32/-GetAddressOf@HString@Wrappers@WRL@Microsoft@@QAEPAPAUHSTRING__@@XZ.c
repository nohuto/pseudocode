/*
 * XREFs of ?GetAddressOf@HString@Wrappers@WRL@Microsoft@@QAEPAPAUHSTRING__@@XZ @ 0x69A6E040
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@I.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Microsoft::WRL::Wrappers::HString::GetAddressOf(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0;
  return this;
}
