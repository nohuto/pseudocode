/*
 * XREFs of sub_18020EFC4 @ 0x18020EFC4
 * Callers:
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     wcscmp @ 0x180153C63 (wcscmp.c)
 */

__int64 __fastcall sub_18020EFC4(const WCHAR *a1)
{
  unsigned int v1; // ebx
  DWORD pcchOut[4]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR pszOut[32]; // [rsp+40h] [rbp-58h] BYREF

  v1 = 0;
  pcchOut[0] = 32;
  if ( UrlGetPartW(a1, pszOut, pcchOut, 1u, 0) >= 0 )
    return wcscmp(pszOut, L"mshelp") == 0;
  return v1;
}
