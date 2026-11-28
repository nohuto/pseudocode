/*
 * XREFs of ?SetEnumReadyCallback@CDefView@@UAGJPAUIEnumReadyCallback@@@Z @ 0x69A45520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::SetEnumReadyCallback(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 124, punk);
  return 0;
}
