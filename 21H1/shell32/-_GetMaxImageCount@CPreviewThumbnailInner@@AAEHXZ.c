/*
 * XREFs of ?_GetMaxImageCount@CPreviewThumbnailInner@@AAEHXZ @ 0x69BE9B70
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z @ 0x698CE756 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMaxImageCount@CThumbnailControlHost@@QAEJPAI@Z @ 0x69BE9140 (-GetMaxImageCount@CThumbnailControlHost@@QAEJPAI@Z.c)
 */

unsigned int __thiscall CPreviewThumbnailInner::_GetMaxImageCount(CPreviewThumbnailInner *this)
{
  struct CThumbnailControlHost *v2; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v3; // [esp+8h] [ebp-8h] BYREF

  v3 = 1;
  if ( CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v2) >= 0 )
    CThumbnailControlHost::GetMaxImageCount((struct _GUID *)v2, &v3);
  return v3;
}
