/*
 * XREFs of sub_1801E0948 @ 0x1801E0948
 * Callers:
 *     sub_1801E04B0 @ 0x1801E04B0 (sub_1801E04B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsCreateString @ 0x1801162A7 (WindowsCreateString.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

HSTRING *__fastcall sub_1801E0948(HSTRING *a1, const WCHAR *a2, UINT32 a3)
{
  UINT32 v3; // ebx
  const WCHAR *i; // rdi
  HRESULT v7; // eax
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  for ( i = &a2[a3 - 1]; v3; --v3 )
  {
    if ( !(unsigned int)o_iswspace(*i) )
      break;
    --i;
  }
  string = 0LL;
  v7 = WindowsCreateString(a2, v3, &string);
  if ( v7 < 0 )
    sub_1801E06CC(v7);
  *a1 = string;
  return a1;
}
