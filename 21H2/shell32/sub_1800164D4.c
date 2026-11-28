/*
 * XREFs of sub_1800164D4 @ 0x1800164D4
 * Callers:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800164D4(HMODULE a1, __int64 a2, WCHAR *a3, va_list a4)
{
  int v5; // ebx
  LPWSTR lpBuffer; // [rsp+20h] [rbp-58h]
  LPCVOID lpSource; // [rsp+40h] [rbp-38h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-30h] BYREF

  Arguments = a4;
  v5 = sub_180013534(
         a1,
         a2,
         (unsigned __int16)a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
         lpBuffer,
         (char *)&lpSource);
  if ( v5 >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
      v5 = 0;
    else
      v5 = sub_1800B4744();
    LocalFree((HLOCAL)lpSource);
  }
  return (unsigned int)v5;
}
