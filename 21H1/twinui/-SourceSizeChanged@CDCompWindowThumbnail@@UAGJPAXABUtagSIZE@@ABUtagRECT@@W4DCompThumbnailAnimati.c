/*
 * XREFs of ?SourceSizeChanged@CDCompWindowThumbnail@@UAGJPAXABUtagSIZE@@ABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E890
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AAEJABUtagSIZE@@PAUtagRECT@@@Z @ 0x100E27A0 (-_CreateChildVisual@CDCompWindowThumbnail@@AAEJABUtagSIZE@@PAUtagRECT@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F782 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F960 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IAEJXZ.c)
 */

int __stdcall CDCompWindowThumbnail::SourceSizeChanged(_DWORD *a1, int a2, struct tagSIZE *a3, int a4, int a5, int a6)
{
  HRESULT ChildVisual; // ecx
  LONG cx; // eax

  ChildVisual = 0;
  if ( a2 == a1[95] )
  {
    ChildVisual = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)(a1 - 3), a3, 0);
    if ( ChildVisual >= 0 )
    {
      cx = a3->cx;
      a1[4] = a3->cy;
      a1[3] = cx;
      ChildVisual = CDCompAbstractThumbnail::_OnSourceCenterChanged((CDCompAbstractThumbnail *)(a1 - 3));
      if ( ChildVisual >= 0 )
      {
        ChildVisual = (*(int (__thiscall **)(_DWORD, _DWORD *, int, int, int))(*a1 + 12))(
                        *(_DWORD *)(*a1 + 12),
                        a1,
                        a4,
                        a5,
                        a6);
        if ( ChildVisual >= 0 )
          return CDCompAbstractThumbnail::_SetProjectionTransformMatrix((CDCompAbstractThumbnail *)(a1 - 3));
      }
    }
  }
  return ChildVisual;
}
