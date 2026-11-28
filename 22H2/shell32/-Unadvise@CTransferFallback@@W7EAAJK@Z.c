/*
 * XREFs of ?Unadvise@CTransferFallback@@W7EAAJK@Z @ 0x180155310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransferFallback::Unadvise(__int64 a1)
{
  return CAutoPlayVerb::DragLeave((LPVOID)(a1 - 8));
}
