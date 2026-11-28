/*
 * XREFs of ?GetClassID@CPublishedItemsFolder@@UAGJPAU_GUID@@@Z @ 0x69971F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::GetClassID(CPublishedItemsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_PublishedItemsFolder;
  return result;
}
