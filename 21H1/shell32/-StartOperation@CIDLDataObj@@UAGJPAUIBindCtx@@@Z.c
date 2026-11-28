/*
 * XREFs of ?StartOperation@CIDLDataObj@@UAGJPAUIBindCtx@@@Z @ 0x69970040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CIDLDataObj::StartOperation(CIDLDataObj *this, struct IBindCtx *a2)
{
  *((_BYTE *)this + 33) = 1;
  return 0;
}
