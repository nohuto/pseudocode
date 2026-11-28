/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IAEXXZ @ 0x1022F902
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F782 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@PAUIUIAnimationVariable2@@@Z @ 0x1022FBFA (-SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@PAUIUIAnimationVariable2@@@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@QAN@Z @ 0x1022FC50 (-SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@QAN@Z.c)
 */

void __thiscall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  int v2; // eax
  char *v3; // ecx

  v2 = *((_DWORD *)this + 75);
  v3 = (char *)this + 192;
  if ( v2 )
  {
    DCompThumbnailFrame::SetSize(v3, v2, *((_DWORD *)this + 6), *((_DWORD *)this + 7));
    DCompThumbnailFrame::SetSize(
      (char *)this + 112,
      *((_DWORD *)this + 75),
      *((_DWORD *)this + 6),
      *((_DWORD *)this + 7));
  }
  else
  {
    DCompThumbnailFrame::SetSize(v3, (char *)this + 344, *((_DWORD *)this + 6), *((_DWORD *)this + 7));
    DCompThumbnailFrame::SetSize((char *)this + 112, (char *)this + 344, *((_DWORD *)this + 6), *((_DWORD *)this + 7));
  }
}
