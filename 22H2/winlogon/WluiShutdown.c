/*
 * XREFs of WluiShutdown @ 0x1400147C0
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     WluiAbort @ 0x140013CD4 (WluiAbort.c)
 *     WluiiShutdownImpl @ 0x140014854 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140014A30 (WluiiReleaseLessPrivilegedToken.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400D0E88);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400D0E88);
  return v0;
}
