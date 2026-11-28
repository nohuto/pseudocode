/*
 * XREFs of ?Release@CFolderThumbnail@@WCI@AGKXZ @ 0x699AAA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderThumbnail::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 40));
}
