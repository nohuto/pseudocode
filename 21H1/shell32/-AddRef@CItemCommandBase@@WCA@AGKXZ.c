/*
 * XREFs of ?AddRef@CItemCommandBase@@WCA@AGKXZ @ 0x699B2C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CItemCommandBase::AddRef(int a1)
{
  return CItemCommandBase::AddRef((CItemCommandBase *)(a1 - 32));
}
