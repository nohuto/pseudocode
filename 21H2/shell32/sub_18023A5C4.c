/*
 * XREFs of sub_18023A5C4 @ 0x18023A5C4
 * Callers:
 *     SHELL32_711 @ 0x18023BD80 (SHELL32_711.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023A5C4(__int64 a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v3; // rdi
  __int64 v4; // rcx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)sub_180092E30(pszPath, 260LL, a1) < 0 )
    return 0LL;
  PathRemoveBlanksW(pszPath);
  ExtensionW = PathFindExtensionW(pszPath);
  v3 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v3) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v3 += v4 + 1;
    if ( !*v3 )
      return v1;
  }
  return 1;
}
