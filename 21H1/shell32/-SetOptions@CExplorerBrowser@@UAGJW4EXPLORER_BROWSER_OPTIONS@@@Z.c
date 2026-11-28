/*
 * XREFs of ?SetOptions@CExplorerBrowser@@UAGJW4EXPLORER_BROWSER_OPTIONS@@@Z @ 0x69970900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::SetOptions(CExplorerBrowser *this, enum EXPLORER_BROWSER_OPTIONS a2)
{
  *((_DWORD *)this + 32) = a2;
  return 0;
}
