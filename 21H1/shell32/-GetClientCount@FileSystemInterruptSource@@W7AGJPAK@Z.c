/*
 * XREFs of ?GetClientCount@FileSystemInterruptSource@@W7AGJPAK@Z @ 0x699AB460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::GetClientCount(int a1, enum FOLDER_ENUM_MODE *a2)
{
  return CHomeGroupUserGroupedFolder::GetMode((CHomeGroupUserGroupedFolder *)(a1 - 8), a2);
}
