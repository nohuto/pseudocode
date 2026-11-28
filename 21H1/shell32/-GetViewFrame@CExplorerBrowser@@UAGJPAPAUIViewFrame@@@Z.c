/*
 * XREFs of ?GetViewFrame@CExplorerBrowser@@UAGJPAPAUIViewFrame@@@Z @ 0x69AAFD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::GetViewFrame(IUnknown **this, IUnknown **ppunk)
{
  *ppunk = 0;
  IUnknown_Set(ppunk, this[29]);
  return *ppunk != 0 ? 0 : -2147467259;
}
