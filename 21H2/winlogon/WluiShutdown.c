/*
 * XREFs of WluiShutdown @ 0x140014CD0
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     WluiAbort @ 0x1400141E4 (WluiAbort.c)
 *     WluiiShutdownImpl @ 0x140014D64 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140014F40 (WluiiReleaseLessPrivilegedToken.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400D1EB8);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400D1EB8);
  return v0;
}
