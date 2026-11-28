/*
 * XREFs of ?Release@CachedFileUpdateActivator@@UAGKXZ @ 0x1033D460
 * Callers:
 *     ?Release@CachedFileUpdateActivator@@WBA@AGKXZ @ 0x10160660 (-Release@CachedFileUpdateActivator@@WBA@AGKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WCE@AGKXZ @ 0x10160670 (-Release@CachedFileUpdateActivator@@WCE@AGKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WM@AGKXZ @ 0x10160680 (-Release@CachedFileUpdateActivator@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CachedFileUpdateActivator::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release(this);
}
