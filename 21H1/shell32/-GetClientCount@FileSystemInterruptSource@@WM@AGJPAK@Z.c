/*
 * XREFs of ?GetClientCount@FileSystemInterruptSource@@WM@AGJPAK@Z @ 0x699AB470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::GetClientCount(int a1, enum FOLDER_ENUM_MODE *a2)
{
  return CHomeGroupUserGroupedFolder::GetMode((CHomeGroupUserGroupedFolder *)(a1 - 12), a2);
}
