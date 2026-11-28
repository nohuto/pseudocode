/*
 * XREFs of sub_18054450C @ 0x18054450C
 * Callers:
 *     sub_1801F60AC @ 0x1801F60AC (sub_1801F60AC.c)
 *     sub_1802265EC @ 0x1802265EC (sub_1802265EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18054450C(DWORD a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, DWORD nSize, ...)
{
  unsigned int v6; // ebx
  signed int LastError; // eax
  va_list v9; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, nSize);
  va_copy(v9, va);
  v6 = 0;
  if ( !FormatMessageW(a1, a2, a3, a4, a5, nSize, &v9) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v6;
}
