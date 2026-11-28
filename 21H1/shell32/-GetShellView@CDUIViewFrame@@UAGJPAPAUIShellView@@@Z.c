/*
 * XREFs of ?GetShellView@CDUIViewFrame@@UAGJPAPAUIShellView@@@Z @ 0x69BA69E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDUIViewFrame::GetShellView(IUnknown **this, IUnknown **ppunk)
{
  *ppunk = 0;
  IUnknown_Set(ppunk, this[13]);
  return *ppunk != 0 ? 0 : -2147467259;
}
