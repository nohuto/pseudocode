/*
 * XREFs of ?AddRef@CObservableObjectFactory@@W7AGKXZ @ 0x699B0320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CObservableObjectFactory::AddRef(int a1)
{
  return CObservableObjectFactory::AddRef((CObservableObjectFactory *)(a1 - 8));
}
