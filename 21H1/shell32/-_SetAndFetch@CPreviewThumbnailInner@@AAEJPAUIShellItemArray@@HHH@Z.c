/*
 * XREFs of ?_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z @ 0x698CE6A2
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ @ 0x69BE9560 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?SetItems@CThumbnailControlHost@@QAEJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE32F (-SetItems@CThumbnailControlHost@@QAEJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x698CE728 (-_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z @ 0x698CE756 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z.c)
 */

int __thiscall CPreviewThumbnailInner::_SetAndFetch(
        struct tagSIZE *this,
        struct IShellItemArray *a2,
        int a3,
        int a4,
        int a5)
{
  int ThumbnailControlHost; // edx
  int v7; // edx
  int v8; // eax
  struct CThumbnailControlHost *v10; // [esp+4h] [ebp-4h] BYREF

  ThumbnailControlHost = CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)this, &v10);
  if ( ThumbnailControlHost >= 0 )
  {
    v7 = 0;
    if ( this[26].cx )
    {
      if ( !this[23].cy )
        v7 = 8;
      v7 |= 0x10u;
    }
    v8 = CThumbnailControlHost::SetItems((int)v10, (unsigned int)a2, v7 | (a4 != 0 ? 2 : 0) | (a3 != 0));
    ThumbnailControlHost = v8;
    if ( a5 )
      ThumbnailControlHost = v8 != 1 ? v8 : 0;
    if ( !ThumbnailControlHost )
      return CPreviewThumbnailInner::_FetchThumbnail((CPreviewThumbnailInner *)this, v10, this[25]);
  }
  return ThumbnailControlHost;
}
