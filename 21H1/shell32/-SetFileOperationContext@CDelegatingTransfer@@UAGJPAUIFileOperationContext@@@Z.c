/*
 * XREFs of ?SetFileOperationContext@CDelegatingTransfer@@UAGJPAUIFileOperationContext@@@Z @ 0x69AC5CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 */

int __stdcall CDelegatingTransfer::SetFileOperationContext(void **this, struct IFileOperationContext *a2)
{
  Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=(this + 8, a2);
  return 0;
}
