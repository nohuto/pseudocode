/*
 * XREFs of ?EndOperation@CIDLDataObj@@UAGJJPAUIBindCtx@@K@Z @ 0x6996FF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIDLDataObj::EndOperation(CIDLDataObj *this, int a2, struct IBindCtx *a3, unsigned int a4)
{
  *((_BYTE *)this + 33) = 0;
  return 0;
}
