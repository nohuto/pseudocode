/*
 * XREFs of ?GetFolderType@CPublishedItemsFolder@@UAGJPAU_GUID@@@Z @ 0x69971F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::GetFolderType(CPublishedItemsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = FOLDERTYPEID_PublishedItems;
  return result;
}
