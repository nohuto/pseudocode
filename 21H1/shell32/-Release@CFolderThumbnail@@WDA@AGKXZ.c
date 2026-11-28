/*
 * XREFs of ?Release@CFolderThumbnail@@WDA@AGKXZ @ 0x699B2710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderThumbnail::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 48));
}
