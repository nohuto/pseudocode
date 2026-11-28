/*
 * XREFs of ?GetChildClassID@CExplorerBrowserResultsFolder@@UAGJPAU_GUID@@PAUIPropertyBag@@@Z @ 0x69970810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowserResultsFolder::GetChildClassID(
        CExplorerBrowserResultsFolder *this,
        struct _GUID *a2,
        struct IPropertyBag *a3)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ResultsFolder;
  return result;
}
