/*
 * XREFs of wil::details::ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___::_ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___ @ 0x1022FBE8
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z @ 0x100DD830 (-SetFrame@CDCompAbstractThumbnail@@MAGJABUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___::_ScopeExitFn__lambda_5deb2cafaea8b6d64800858497d1c269___(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    DCompThumbnailFrame::_DestroyFrameVisuals(*(DCompThumbnailFrame **)this);
  }
}
