/*
 * XREFs of ?Advise@CTransferFallback@@W3AGJPAUITransferAdviseSink@@PAK@Z @ 0x699AC2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTransferFallback::Advise(int a1, struct ITransferAdviseSink *a2, unsigned int *a3)
{
  return CTransferFallback::Advise((CTransferFallback *)(a1 - 4), a2, a3);
}
