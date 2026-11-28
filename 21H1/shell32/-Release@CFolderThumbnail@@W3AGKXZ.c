/*
 * XREFs of ?Release@CFolderThumbnail@@W3AGKXZ @ 0x699AAA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderThumbnail::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 4));
}
