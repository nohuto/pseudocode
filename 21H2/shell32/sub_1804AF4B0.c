/*
 * XREFs of sub_1804AF4B0 @ 0x1804AF4B0
 * Callers:
 *     sub_1804AF5A0 @ 0x1804AF5A0 (sub_1804AF5A0.c)
 *     sub_1804B0F80 @ 0x1804B0F80 (sub_1804B0F80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804AF45C @ 0x1804AF45C (sub_1804AF45C.c)
 */

__int64 __fastcall sub_1804AF4B0(__int64 a1, WCHAR *a2, __int64 a3)
{
  unsigned int v3; // ebx
  LPWSTR FilePart; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v7[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR FileName[264]; // [rsp+250h] [rbp-228h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)sub_1804AF45C(a1, v7, a3, 0LL, 0) >= 0
    && v7[0]
    && (unsigned int)SHExpandEnvironmentStringsW(v7, FileName, 260LL) )
  {
    return SearchPathW(0LL, FileName, L".EXE", 0x104u, a2, &FilePart);
  }
  return v3;
}
