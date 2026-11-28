/*
 * XREFs of ?SetProperties@CFSTransfer@@UAGJPAUIPropertyChangeArray@@@Z @ 0x69C15B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::SetProperties(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 173, punk);
  return punk != 0 ? 0 : -2147467259;
}
