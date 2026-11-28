/*
 * XREFs of ?GetCurrentSessionId@@YGKXZ @ 0x69A5DCA6
 * Callers:
 *     ?IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z @ 0x69914DD6 (-IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AAEHXZ @ 0x69ACDD95 (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __stdcall GetCurrentSessionId()
{
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [esp+0h] [ebp-8h] BYREF

  pSessionId = -1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  return pSessionId;
}
