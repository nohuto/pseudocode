/*
 * XREFs of sub_1804D0FC0 @ 0x1804D0FC0
 * Callers:
 *     sub_1804D0F80 @ 0x1804D0F80 (sub_1804D0F80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InitOnceExecuteOnce @ 0x18011587C (InitOnceExecuteOnce.c)
 *     sub_18044A670 @ 0x18044A670 (sub_18044A670.c)
 */

__int64 __fastcall sub_1804D0FC0(HWND a1, _DWORD *a2)
{
  __int16 v4; // bx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  InitOnceExecuteOnce(&stru_1807077B0, sub_180587D10, 0LL, 0LL);
  v4 = word_180702450;
  if ( (unsigned __int16)GetClassLongW(a1, -32) != v4 && !(unsigned int)sub_18044A670(a1, L"Shell_TrayWnd") )
    return 1LL;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId != GetCurrentProcessId() )
    return 1LL;
  if ( a2 )
    *a2 = 1;
  return 0LL;
}
