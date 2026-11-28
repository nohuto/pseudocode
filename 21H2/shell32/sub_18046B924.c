/*
 * XREFs of sub_18046B924 @ 0x18046B924
 * Callers:
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_18046B924()
{
  int v0; // eax
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = dword_1807072F0;
  if ( !dword_1807072F0 )
  {
    v2 = 0;
    if ( sub_1800C41E4(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"MoveSecurityAttributes",
           &v2) < 0
      || (v0 = 2, v2) )
    {
      v0 = 1;
    }
    dword_1807072F0 = v0;
  }
  return v0 == 1;
}
