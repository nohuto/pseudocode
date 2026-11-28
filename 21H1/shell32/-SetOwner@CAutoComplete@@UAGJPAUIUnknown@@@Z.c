/*
 * XREFs of ?SetOwner@CAutoComplete@@UAGJPAUIUnknown@@@Z @ 0x69BA1180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoComplete::SetOwner(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 276, punk);
  return 0;
}
