/*
 * XREFs of ?AddRef@CItemCommandBase@@WBA@AGKXZ @ 0x699B2C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CItemCommandBase::AddRef(int a1)
{
  return CItemCommandBase::AddRef((CItemCommandBase *)(a1 - 16));
}
