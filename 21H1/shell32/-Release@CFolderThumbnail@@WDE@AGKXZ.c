/*
 * XREFs of ?Release@CFolderThumbnail@@WDE@AGKXZ @ 0x699B2720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderThumbnail::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 52));
}
