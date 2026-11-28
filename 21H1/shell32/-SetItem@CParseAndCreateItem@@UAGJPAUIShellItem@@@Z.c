/*
 * XREFs of ?SetItem@CParseAndCreateItem@@UAGJPAUIShellItem@@@Z @ 0x69963A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CParseAndCreateItem::SetItem(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 2, punk);
  return 0;
}
