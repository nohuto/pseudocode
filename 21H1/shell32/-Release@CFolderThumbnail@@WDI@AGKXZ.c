/*
 * XREFs of ?Release@CFolderThumbnail@@WDI@AGKXZ @ 0x699B2730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderThumbnail::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 56));
}
