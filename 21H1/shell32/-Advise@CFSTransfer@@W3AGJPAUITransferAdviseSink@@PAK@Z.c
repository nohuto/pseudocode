/*
 * XREFs of ?Advise@CFSTransfer@@W3AGJPAUITransferAdviseSink@@PAK@Z @ 0x699B2100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::Advise(int a1, struct ITransferAdviseSink *a2, unsigned int *a3)
{
  return CFSTransfer::Advise((CFSTransfer *)(a1 - 4), a2, a3);
}
