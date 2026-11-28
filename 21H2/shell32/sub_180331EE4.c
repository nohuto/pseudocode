/*
 * XREFs of sub_180331EE4 @ 0x180331EE4
 * Callers:
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 *     sub_180335820 @ 0x180335820 (sub_180335820.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180331EE4()
{
  unsigned int v0; // ebx
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v0 = 549;
  if ( sub_1800C41E4(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
         L"MaxWindowHeight",
         &v2) >= 0
    && v2 > 0 )
  {
    return (unsigned int)v2;
  }
  return v0;
}
