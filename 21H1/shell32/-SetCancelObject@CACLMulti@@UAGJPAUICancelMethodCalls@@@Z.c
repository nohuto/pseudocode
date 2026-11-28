/*
 * XREFs of ?SetCancelObject@CACLMulti@@UAGJPAUICancelMethodCalls@@@Z @ 0x69B88190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLMulti::SetCancelObject(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 5, punk);
  return 0;
}
