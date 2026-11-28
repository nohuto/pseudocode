/*
 * XREFs of ?AddRef@CExtractIcon@@WM@AGKXZ @ 0x699AB9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CExtractIcon::AddRef(int a1)
{
  return CItemStoreFilter::AddRef((CItemStoreFilter *)(a1 - 12));
}
