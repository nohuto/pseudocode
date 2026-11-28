/*
 * XREFs of ?SetOwner@CFolder@@UAGJPAUIUnknown@@@Z @ 0x69CCB9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolder::SetOwner(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 15, punk);
  return 0;
}
