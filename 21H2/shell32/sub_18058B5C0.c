/*
 * XREFs of sub_18058B5C0 @ 0x18058B5C0
 * Callers:
 *     sub_18001F110 @ 0x18001F110 (sub_18001F110.c)
 *     sub_180112A90 @ 0x180112A90 (sub_180112A90.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18058B5C0()
{
  unsigned int v0; // ebx
  DWORD CurrentProcessId; // eax
  DWORD pvData; // [rsp+20h] [rbp-E8h]
  DWORD pSessionId; // [rsp+30h] [rbp-D8h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-D4h] BYREF
  WCHAR String2[20]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pwszKey[72]; // [rsp+60h] [rbp-A8h] BYREF

  v0 = 1;
  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) && (GetSystemMetrics(4096) || GetSystemMetrics(8193)) )
  {
    pvData = pSessionId;
    if ( (int)sub_180093F10(
                (char *)pwszKey,
                71LL,
                (const char *)L"%s\\%d",
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Remote",
                pvData) >= 0 )
    {
      pcbData = 26;
      if ( !SHRegGetValueFromHKCUHKLM(pwszKey, L"ActiveDesktop", 268435458, 0LL, String2, &pcbData) )
      {
        String2[12] = 0;
        if ( CompareStringOrdinal(L"Force Blank", -1, String2, -1, 1) == 2 )
          return 0;
      }
    }
  }
  return v0;
}
