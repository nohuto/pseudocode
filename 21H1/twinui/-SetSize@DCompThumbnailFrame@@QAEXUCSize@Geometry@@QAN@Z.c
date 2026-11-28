/*
 * XREFs of ?SetSize@DCompThumbnailFrame@@QAEXUCSize@Geometry@@QAN@Z @ 0x1022FC50
 * Callers:
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IAEXXZ @ 0x1022F902 (-_SetFrameSize@CDCompAbstractThumbnail@@IAEXXZ.c)
 * Callees:
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ @ 0x1022FC7E (-_PositionFrameVisuals@DCompThumbnailFrame@@AAEXXZ.c)
 */

void __thiscall DCompThumbnailFrame::SetSize(int this, double *a2, int a3, int a4)
{
  *(_DWORD *)(this + 12) = a3;
  *(_DWORD *)(this + 16) = a4;
  *(double *)(this + 24) = *a2;
  *(double *)(this + 32) = a2[1];
  if ( *(_DWORD *)(this + 52) )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)this);
}
