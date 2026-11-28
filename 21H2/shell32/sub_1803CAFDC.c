/*
 * XREFs of sub_1803CAFDC @ 0x1803CAFDC
 * Callers:
 *     sub_1803C9058 @ 0x1803C9058 (sub_1803C9058.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803CAFDC(HSTRING *a1, const WCHAR *a2)
{
  unsigned __int64 v2; // rax
  HRESULT v4; // ebx
  HSTRING v5; // rcx
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF

  string = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( v2 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v4 = WindowsCreateString(a2, v2, &string);
    if ( v4 >= 0 )
    {
      v5 = *a1;
      *a1 = string;
      WindowsDeleteString(v5);
    }
  }
  return (unsigned int)v4;
}
