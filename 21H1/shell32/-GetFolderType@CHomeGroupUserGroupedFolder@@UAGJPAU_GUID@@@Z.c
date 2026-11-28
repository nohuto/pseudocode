/*
 * XREFs of ?GetFolderType@CHomeGroupUserGroupedFolder@@UAGJPAU_GUID@@@Z @ 0x69C472C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AAEJPAU_GUID@@PAPAUITopViewDescription@@@Z @ 0x69C49446 (-_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AAEJPAU_GUID@@PAPAUITopViewDescription@@@Z.c)
 */

int __thiscall CHomeGroupUserGroupedFolder::GetFolderType(
        CHomeGroupUserGroupedFolder *ecx0,
        CHomeGroupUserGroupedFolder *this,
        struct _GUID *a3)
{
  return CHomeGroupUserGroupedFolder::_GetTopViewDescription(ecx0, a3, 0);
}
