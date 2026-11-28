/*
 * XREFs of ?Release@CEnumThread@@UAGKXZ @ 0x698F84B0
 * Callers:
 *     ?Release@CFolderThumbnail@@W3AGKXZ @ 0x699AAA10 (-Release@CFolderThumbnail@@W3AGKXZ.c)
 *     ?Release@CEnumThread@@W7AGKXZ @ 0x699AAA20 (-Release@CEnumThread@@W7AGKXZ.c)
 *     ?Release@CFolderThumbnail@@WBA@AGKXZ @ 0x699AAA30 (-Release@CFolderThumbnail@@WBA@AGKXZ.c)
 *     ?Release@CFolderThumbnail@@WCI@AGKXZ @ 0x699AAA40 (-Release@CFolderThumbnail@@WCI@AGKXZ.c)
 *     ?Release@CFolderThumbnail@@WM@AGKXZ @ 0x699AAA50 (-Release@CFolderThumbnail@@WM@AGKXZ.c)
 *     ?Release@CFolderThumbnail@@WCM@AGKXZ @ 0x699B2520 (-Release@CFolderThumbnail@@WCM@AGKXZ.c)
 *     ?Release@CFolderThumbnail@@WDA@AGKXZ @ 0x699B2710 (-Release@CFolderThumbnail@@WDA@AGKXZ.c)
 *     ?Release@CFolderThumbnail@@WDE@AGKXZ @ 0x699B2720 (-Release@CFolderThumbnail@@WDE@AGKXZ.c)
 *     ?Release@CFolderThumbnail@@WDI@AGKXZ @ 0x699B2730 (-Release@CFolderThumbnail@@WDI@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CEnumThread::Release(CEnumThread *this)
{
  return CRunnableTask::Release(this);
}
