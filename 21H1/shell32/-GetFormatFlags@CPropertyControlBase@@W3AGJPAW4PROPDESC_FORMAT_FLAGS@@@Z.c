/*
 * XREFs of ?GetFormatFlags@CPropertyControlBase@@W3AGJPAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699A8640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::GetFormatFlags(int a1, enum FOLDER_ENUM_MODE *a2)
{
  return CHomeGroupUserGroupedFolder::GetMode((CHomeGroupUserGroupedFolder *)(a1 - 4), a2);
}
