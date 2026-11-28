/*
 * XREFs of sub_18023E0A4 @ 0x18023E0A4
 * Callers:
 *     sub_18037FA10 @ 0x18037FA10 (sub_18037FA10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18023E0A4(HWND a1)
{
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  GetWindowThreadProcessId(a1, &dwProcessId);
  return dwProcessId == GetCurrentProcessId();
}
