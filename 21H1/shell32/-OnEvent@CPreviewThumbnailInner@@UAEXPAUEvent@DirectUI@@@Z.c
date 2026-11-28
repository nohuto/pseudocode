/*
 * XREFs of ?OnEvent@CPreviewThumbnailInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BE9780
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ @ 0x698B4825 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 */

void __thiscall CPreviewThumbnailInner::OnEvent(CPreviewThumbnailInner *this, struct DirectUI::Event *a2)
{
  int v3; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v3 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_DWORD *)a2 + 1, &v3) )
    {
      CPreviewThumbnailInner::ComputeThumbnailSizes((HWND)this);
      CPreviewThumbnailInner::_UpdateItems(this, 0, 1);
      *((_BYTE *)a2 + 8) = 0;
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
