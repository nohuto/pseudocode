/*
 * XREFs of ?GetClassID@CExplorerBrowserResultsFolder@@UAGJPAU_GUID@@@Z @ 0x69970850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowserResultsFolder::GetClassID(CExplorerBrowserResultsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ExplorerBrowserResultsFolder;
  return result;
}
