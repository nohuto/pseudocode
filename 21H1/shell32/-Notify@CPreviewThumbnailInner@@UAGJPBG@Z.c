/*
 * XREFs of ?Notify@CPreviewThumbnailInner@@UAGJPBG@Z @ 0x698BBA00
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB350 (-DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?IsReadingPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B65DD (-IsReadingPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B8095 (-IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z.c)
 */

int __stdcall CPreviewThumbnailInner::Notify(CPreviewThumbnailInner *this, const unsigned __int16 *pszStr1)
{
  BOOL v3; // eax

  if ( *((_DWORD *)this + 15) )
  {
    if ( StrCmpICW(pszStr1, L"ReadingPaneSizer_Visible") || !*((_DWORD *)this + 7) )
      return 0;
    v3 = IsReadingPaneVisible(*((IUnknown **)this - 2));
  }
  else
  {
    if ( StrCmpICW(pszStr1, L"PreviewPaneSizer_Visible") || !*((_DWORD *)this + 7) )
      return 0;
    v3 = IsPreviewPaneVisible(*((IUnknown **)this - 2));
  }
  if ( v3 )
  {
    CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 148), 0, 1);
    *((_DWORD *)this + 7) = 0;
  }
  return 0;
}
