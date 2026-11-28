/*
 * XREFs of sub_1800B11AC @ 0x1800B11AC
 * Callers:
 *     Shell_NotifyIconW @ 0x1800B1670 (Shell_NotifyIconW.c)
 * Callees:
 *     sub_1800B10D4 @ 0x1800B10D4 (sub_1800B10D4.c)
 *     sub_1800B128C @ 0x1800B128C (sub_1800B128C.c)
 *     sub_1800B12D4 @ 0x1800B12D4 (sub_1800B12D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_1800B11AC(HWND a1, OLECHAR *a2)
{
  signed int v3; // eax
  bool v4; // sf
  __int64 v5; // rdx
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR v10[2088]; // [rsp+30h] [rbp-1068h] BYREF

  memset(v10, 0, 4168);
  if ( GetWindowThreadProcessId(a1, dwProcessId) )
  {
    v3 = sub_1800B12D4(dwProcessId[0]);
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_4;
    v3 = (unsigned __int16)LastError | 0x80070000;
  }
  v4 = v3 < 0;
LABEL_4:
  if ( v4 )
  {
    CurrentProcessId = GetCurrentProcessId();
    if ( (int)sub_1800B12D4(CurrentProcessId) < 0 )
      return 2147500037LL;
  }
  if ( !(unsigned int)api_ms_win_shcore_path_l1_1_0_170(v10) )
    sub_1800B128C(v10, v10, 2084LL);
  sub_1800B10D4(a2, v5, v10);
  return 0LL;
}
