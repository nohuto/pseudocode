/*
 * XREFs of ?SetPosition@CExecuteCommandBase@@UAGJUtagPOINT@@@Z @ 0x6996EA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExecuteCommandBase::SetPosition(struct tagPOINT *this, struct tagPOINT a2)
{
  this[3] = a2;
  this[2].x |= 8u;
  return 0;
}
