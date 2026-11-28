/*
 * XREFs of ?AddRef@CItemStoreFilter@@UAGKXZ @ 0x6996EA70
 * Callers:
 *     ?AddRef@CEnumUICommand@@W3AGKXZ @ 0x699A85A0 (-AddRef@CEnumUICommand@@W3AGKXZ.c)
 *     ?AddRef@CExtractIcon@@WM@AGKXZ @ 0x699AB9C0 (-AddRef@CExtractIcon@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CItemStoreFilter::AddRef(CItemStoreFilter *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 2);
}
