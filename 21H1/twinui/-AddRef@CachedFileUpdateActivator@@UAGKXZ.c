/*
 * XREFs of ?AddRef@CachedFileUpdateActivator@@UAGKXZ @ 0x1033D160
 * Callers:
 *     ?AddRef@CachedFileUpdateActivator@@WBA@AGKXZ @ 0x10160610 (-AddRef@CachedFileUpdateActivator@@WBA@AGKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WCE@AGKXZ @ 0x10160620 (-AddRef@CachedFileUpdateActivator@@WCE@AGKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WM@AGKXZ @ 0x10160630 (-AddRef@CachedFileUpdateActivator@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CachedFileUpdateActivator::AddRef(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILaunchTargetMonitor,IServiceProvider,CWRLObjectWithGITSite>::AddRef(this);
}
