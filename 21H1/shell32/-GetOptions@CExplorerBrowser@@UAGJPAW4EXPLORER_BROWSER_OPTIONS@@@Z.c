/*
 * XREFs of ?GetOptions@CExplorerBrowser@@UAGJPAW4EXPLORER_BROWSER_OPTIONS@@@Z @ 0x69970870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::GetOptions(CExplorerBrowser *this, enum EXPLORER_BROWSER_OPTIONS *a2)
{
  *a2 = *((enum EXPLORER_BROWSER_OPTIONS *)this + 32);
  return 0;
}
