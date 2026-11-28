/*
 * XREFs of ?GetClassID@CFolderItems@@UAGJPAU_GUID@@@Z @ 0x69973FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderItems::GetClassID(CFolderItems *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_FolderItemsMultiLevel;
  return result;
}
