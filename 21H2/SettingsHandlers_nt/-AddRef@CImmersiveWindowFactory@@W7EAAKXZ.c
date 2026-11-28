/*
 * XREFs of ?AddRef@CImmersiveWindowFactory@@W7EAAKXZ @ 0x1801BFDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CImmersiveWindowFactory::AddRef(__int64 a1)
{
  return CImmersiveWindowFactory::AddRef((CImmersiveWindowFactory *)(a1 - 8));
}
