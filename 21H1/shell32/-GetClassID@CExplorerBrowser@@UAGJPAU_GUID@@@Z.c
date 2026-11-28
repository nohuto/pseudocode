/*
 * XREFs of ?GetClassID@CExplorerBrowser@@UAGJPAU_GUID@@@Z @ 0x69970830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::GetClassID(CExplorerBrowser *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ExplorerBrowser;
  return result;
}
