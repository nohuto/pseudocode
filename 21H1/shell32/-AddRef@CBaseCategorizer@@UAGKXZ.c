/*
 * XREFs of ?AddRef@CBaseCategorizer@@UAGKXZ @ 0x69970060
 * Callers:
 *     ?AddRef@CPublishedItem@@W3AGKXZ @ 0x699AA250 (-AddRef@CPublishedItem@@W3AGKXZ.c)
 *     ?AddRef@CPublishedItem@@W7AGKXZ @ 0x699AA260 (-AddRef@CPublishedItem@@W7AGKXZ.c)
 *     ?AddRef@CImageData@@WM@AGKXZ @ 0x699AC7E0 (-AddRef@CImageData@@WM@AGKXZ.c)
 *     ?AddRef@CPublishedItem@@WBA@AGKXZ @ 0x699AD1A0 (-AddRef@CPublishedItem@@WBA@AGKXZ.c)
 *     ?AddRef@CAutoComplete@@WBE@AGKXZ @ 0x699AD1B0 (-AddRef@CAutoComplete@@WBE@AGKXZ.c)
 *     ?AddRef@CAutoComplete@@WBM@AGKXZ @ 0x699AF100 (-AddRef@CAutoComplete@@WBM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBaseCategorizer::AddRef(CBaseCategorizer *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 8);
}
