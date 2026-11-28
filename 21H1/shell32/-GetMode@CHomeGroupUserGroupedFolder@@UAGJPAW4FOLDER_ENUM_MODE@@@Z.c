/*
 * XREFs of ?GetMode@CHomeGroupUserGroupedFolder@@UAGJPAW4FOLDER_ENUM_MODE@@@Z @ 0x699703F0
 * Callers:
 *     ?GetFormatFlags@CPropertyControlBase@@W3AGJPAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699A8640 (-GetFormatFlags@CPropertyControlBase@@W3AGJPAW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 *     ?GetClientCount@FileSystemInterruptSource@@W7AGJPAK@Z @ 0x699AB460 (-GetClientCount@FileSystemInterruptSource@@W7AGJPAK@Z.c)
 *     ?GetClientCount@FileSystemInterruptSource@@WM@AGJPAK@Z @ 0x699AB470 (-GetClientCount@FileSystemInterruptSource@@WM@AGJPAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CHomeGroupUserGroupedFolder::GetMode(CHomeGroupUserGroupedFolder *this, enum FOLDER_ENUM_MODE *a2)
{
  *a2 = *((enum FOLDER_ENUM_MODE *)this + 11);
  return 0;
}
