/*
 * XREFs of ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QBEPBGPAI@Z @ 0x69A6E5E7
 * Callers:
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z @ 0x69A71987 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@I.c)
 * Callees:
 *     <none>
 */

PCWSTR __thiscall Microsoft::WRL::Wrappers::HString::GetRawBuffer(HSTRING *this, unsigned int *length)
{
  return WindowsGetStringRawBuffer(*this, length);
}
