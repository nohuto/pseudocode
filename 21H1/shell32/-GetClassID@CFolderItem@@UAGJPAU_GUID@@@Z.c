/*
 * XREFs of ?GetClassID@CFolderItem@@UAGJPAU_GUID@@@Z @ 0x69973FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderItem::GetClassID(CFolderItem *this, struct _GUID *a2)
{
  int result; // eax

  result = -2147467263;
  *a2 = CLSID_ShellFolderItem;
  return result;
}
