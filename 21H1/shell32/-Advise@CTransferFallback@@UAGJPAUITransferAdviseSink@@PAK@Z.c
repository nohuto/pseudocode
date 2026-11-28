/*
 * XREFs of ?Advise@CTransferFallback@@UAGJPAUITransferAdviseSink@@PAK@Z @ 0x699712A0
 * Callers:
 *     ?Advise@CTransferFallback@@W3AGJPAUITransferAdviseSink@@PAK@Z @ 0x699AC2B0 (-Advise@CTransferFallback@@W3AGJPAUITransferAdviseSink@@PAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTransferFallback::Advise(CTransferFallback *this, struct ITransferAdviseSink *a2, unsigned int *a3)
{
  *a3 = 1;
  return 0;
}
