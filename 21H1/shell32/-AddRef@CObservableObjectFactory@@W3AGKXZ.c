/*
 * XREFs of ?AddRef@CObservableObjectFactory@@W3AGKXZ @ 0x699B0310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CObservableObjectFactory::AddRef(int a1)
{
  return CObservableObjectFactory::AddRef((CObservableObjectFactory *)(a1 - 4));
}
