/*
 * XREFs of sub_1804C6AF4 @ 0x1804C6AF4
 * Callers:
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C65D4 @ 0x1804C65D4 (sub_1804C65D4.c)
 */

unsigned int __fastcall sub_1804C6AF4(DWORD dwMessageId, int a2, __int64 a3)
{
  unsigned int result; // eax
  WCHAR *v7; // r8
  WCHAR lpBuffer[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-238h] BYREF

  LoadStringW(hInstance, 5890 - (a2 != 1), Buffer, 260);
  result = dwMessageId & 0x1FFF0000;
  if ( (dwMessageId & 0x1FFF0000) == 0xC0000
    || (dwMessageId & 0x1FFF0000) == 0x70000 && (result = (unsigned __int16)dwMessageId - 12000, result <= 0xBF) )
  {
    result = sub_1804C65D4((unsigned __int16)dwMessageId, a2 == 1, (char *)lpBuffer);
    if ( !result )
      return result;
    v7 = (WCHAR *)L"%1";
    return ShellMessageBoxWrapW(hInstance, a3, v7);
  }
  if ( (dwMessageId & 0x1FFF0000) != 0x40000 && dwMessageId != -2147023673 )
  {
    result = FormatMessageW(0x1200u, 0LL, dwMessageId, 0, lpBuffer, 0x104u, 0LL);
    if ( result )
    {
      v7 = lpBuffer;
      return ShellMessageBoxWrapW(hInstance, a3, v7);
    }
  }
  return result;
}
