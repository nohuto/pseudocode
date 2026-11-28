/*
 * XREFs of ?OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x69BE9860
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?IsReadingPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B65DD (-IsReadingPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z @ 0x698CE756 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z.c)
 *     ?Reset@CThumbnailControlHost@@QAEXXZ @ 0x69BE923D (-Reset@CThumbnailControlHost@@QAEXXZ.c)
 */

HRESULT __stdcall CPreviewThumbnailInner::OnSelectedItemChanged(CPreviewThumbnailInner *this)
{
  struct CThumbnailControlHost *v2; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 14)
    && !IsReadingPaneVisible(*((IUnknown **)this - 3))
    && CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)((char *)this - 152), &v2) >= 0 )
  {
    CThumbnailControlHost::Reset(v2);
  }
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 152), 1, 0);
}
