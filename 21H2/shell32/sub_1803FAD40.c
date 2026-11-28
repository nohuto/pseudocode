/*
 * XREFs of sub_1803FAD40 @ 0x1803FAD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803FAD40(LPVOID a1)
{
  CancelSynchronousIo(a1);
  CloseHandle(a1);
  return 0LL;
}
