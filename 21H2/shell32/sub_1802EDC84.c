/*
 * XREFs of sub_1802EDC84 @ 0x1802EDC84
 * Callers:
 *     sub_1802ED7A0 @ 0x1802ED7A0 (sub_1802ED7A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029C044 @ 0x18029C044 (sub_18029C044.c)
 */

_BOOL8 __fastcall sub_1802EDC84(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  const WCHAR *ExtensionW; // rax
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)sub_18029C044(a2, 0x80058000, &pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
      v2 = StrCmpICW(ExtensionW, L".library-ms") == 0;
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
