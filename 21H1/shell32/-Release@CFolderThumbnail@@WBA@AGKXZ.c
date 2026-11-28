/*
 * XREFs of ?Release@CFolderThumbnail@@WBA@AGKXZ @ 0x699AAA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderThumbnail::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 16));
}
