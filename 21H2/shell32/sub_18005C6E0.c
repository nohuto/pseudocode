/*
 * XREFs of sub_18005C6E0 @ 0x18005C6E0
 * Callers:
 *     sub_180037680 @ 0x180037680 (sub_180037680.c)
 *     SHELL32_723 @ 0x18005C640 (SHELL32_723.c)
 *     sub_1802C3A64 @ 0x1802C3A64 (sub_1802C3A64.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18005C6E0()
{
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [rsp+20h] [rbp-18h] BYREF

  pSessionId = -1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  return pSessionId;
}
