/*
 * XREFs of sub_180544594 @ 0x180544594
 * Callers:
 *     sub_180241B24 @ 0x180241B24 (sub_180241B24.c)
 *     sub_180241D84 @ 0x180241D84 (sub_180241D84.c)
 *     sub_180337CA0 @ 0x180337CA0 (sub_180337CA0.c)
 *     sub_18040C500 @ 0x18040C500 (sub_18040C500.c)
 *     sub_18040DC20 @ 0x18040DC20 (sub_18040DC20.c)
 *     sub_18040E488 @ 0x18040E488 (sub_18040E488.c)
 *     sub_180411AC4 @ 0x180411AC4 (sub_180411AC4.c)
 *     sub_180431520 @ 0x180431520 (sub_180431520.c)
 *     sub_1804867BC @ 0x1804867BC (sub_1804867BC.c)
 *     sub_1804887AC @ 0x1804887AC (sub_1804887AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180544594(int a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, ...)
{
  unsigned int v5; // ebx
  signed int LastError; // eax
  va_list v8; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = 0;
  va_copy(v8, va);
  if ( !FormatMessageW(a1 | 0x100, a2, a3, a4, a5, 0, &v8) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v5;
}
