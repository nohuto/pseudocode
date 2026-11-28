/*
 * XREFs of sub_180125C4C @ 0x180125C4C
 * Callers:
 *     sub_180125D10 @ 0x180125D10 (sub_180125D10.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180125C4C(LPCWSTR **a1, WCHAR *a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  signed int LastError; // eax
  signed int v8; // ebx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = SearchPathW(**a1, *a1[1], *a1[2], a3, a2, 0LL);
  *a4 = (unsigned int)v6;
  if ( (_DWORD)v6 )
  {
LABEL_8:
    if ( v6 < a3 )
      *a4 = v6 + 1;
    return 0LL;
  }
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  result = 2147942402LL;
  if ( v8 != -2147024894 )
  {
    if ( v8 < 0 )
    {
      sub_1800D1940((int)retaddr, 157, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", v8);
      return (unsigned int)v8;
    }
    v6 = *a4;
    goto LABEL_8;
  }
  return result;
}
