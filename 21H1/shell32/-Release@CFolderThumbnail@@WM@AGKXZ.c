/*
 * XREFs of ?Release@CFolderThumbnail@@WM@AGKXZ @ 0x699AAA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderThumbnail::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 12));
}
