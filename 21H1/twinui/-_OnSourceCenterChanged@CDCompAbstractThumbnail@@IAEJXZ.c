/*
 * XREFs of ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F782
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UAGJPAXABUtagSIZE@@ABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E890 (-SourceSizeChanged@CDCompWindowThumbnail@@UAGJPAXABUtagSIZE@@ABUtagRECT@@W4DCompThumbnailAnimati.c)
 * Callees:
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F392 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F81D (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IAEJPAUIDCompositionVisual@@@Z @ 0x1022F86D (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IAEJPAUIDCompositionVisual@@@Z.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IAEXXZ @ 0x1022F902 (-_SetFrameSize@CDCompAbstractThumbnail@@IAEXXZ.c)
 */

int __thiscall CDCompAbstractThumbnail::_OnSourceCenterChanged(struct IDCompositionVisual **this)
{
  int v2; // esi

  v2 = CDCompAbstractThumbnail::_InitializeCenterTransform((CDCompAbstractThumbnail *)this);
  if ( v2 >= 0 )
  {
    if ( this[23] )
    {
      v2 = CDCompAbstractThumbnail::_SetBorderVisualOffset((CDCompAbstractThumbnail *)this, this[23]);
      if ( v2 < 0 )
        return v2;
      v2 = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)this);
    }
    if ( v2 >= 0 )
      CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)this);
  }
  return v2;
}
