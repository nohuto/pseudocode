/*
 * XREFs of ?Release@CFolderThumbnail@@WCM@AGKXZ @ 0x699B2520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolderThumbnail::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 44));
}
