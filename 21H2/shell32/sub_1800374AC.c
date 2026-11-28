/*
 * XREFs of sub_1800374AC @ 0x1800374AC
 * Callers:
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_180037318 @ 0x180037318 (sub_180037318.c)
 *     sub_1804F6450 @ 0x1804F6450 (sub_1804F6450.c)
 *     sub_1805052D8 @ 0x1805052D8 (sub_1805052D8.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     GetCurrentProcessId @ 0x180115ACB (GetCurrentProcessId.c)
 *     ProcessIdToSessionId @ 0x180116070 (ProcessIdToSessionId.c)
 */

__int64 sub_1800374AC()
{
  unsigned int v0; // ebx
  DWORD CurrentProcessId; // eax
  DWORD pSessionId[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(4096) )
  {
    CurrentProcessId = GetCurrentProcessId();
    if ( ProcessIdToSessionId(CurrentProcessId, pSessionId) )
    {
      if ( (int)sub_180093F10(SubKey, 260LL, L"Remote\\%d\\Control Panel\\Desktop", pSessionId[0]) >= 0 )
        return RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0LL, 0LL, 0LL) == 0;
    }
  }
  return v0;
}
