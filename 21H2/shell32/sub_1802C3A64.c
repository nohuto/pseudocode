/*
 * XREFs of sub_1802C3A64 @ 0x1802C3A64
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 * Callees:
 *     sub_18005C6E0 @ 0x18005C6E0 (sub_18005C6E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1802C3A64()
{
  unsigned int v0; // edi
  DWORD active; // ebx
  HDESK v2; // rax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  if ( !GetSystemMetrics(4096) )
  {
    active = WTSGetActiveConsoleSessionId();
    if ( (unsigned int)sub_18005C6E0() == active )
    {
      if ( SystemParametersInfoW(0x72u, 0, &pvParam, 0) )
      {
        if ( !pvParam )
        {
          v2 = OpenInputDesktop(0, 0, 2u);
          if ( v2 )
          {
            CloseDesktop(v2);
            return 1;
          }
        }
      }
    }
  }
  return v0;
}
