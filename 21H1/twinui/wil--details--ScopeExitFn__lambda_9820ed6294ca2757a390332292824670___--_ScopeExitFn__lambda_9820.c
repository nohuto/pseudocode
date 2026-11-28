/*
 * XREFs of wil::details::ScopeExitFn__lambda_9820ed6294ca2757a390332292824670___::_ScopeExitFn__lambda_9820ed6294ca2757a390332292824670___ @ 0x1022FBC5
 * Callers:
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDCompositionVisual@@P81@AGJPAUIDCompositionAnimation@@@ZPAUIUIAnimationVariable2@@HMM@Z @ 0x1022FA6D (--$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AAEJPAUIDComp.c)
 * Callees:
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z @ 0x100A724F (--$SafeRelease@UIDCompositionAnimation@@@@YGXPAPAUIDCompositionAnimation@@@Z.c)
 */

void __thiscall wil::details::ScopeExitFn__lambda_9820ed6294ca2757a390332292824670___::_ScopeExitFn__lambda_9820ed6294ca2757a390332292824670___(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    SafeRelease<IDCompositionAnimation>(*(int **)this);
    SafeRelease<IDCompositionAnimation>((int *)(*(_DWORD *)this + 4));
  }
}
