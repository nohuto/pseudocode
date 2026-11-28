/*
 * XREFs of sub_1803ADBE0 @ 0x1803ADBE0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803ADB80 @ 0x1803ADB80 (sub_1803ADB80.c)
 */

__int64 __fastcall sub_1803ADBE0(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4, void **a5)
{
  unsigned int v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  v7 = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    v7 = sub_1803ADB80(a1 - 8, a2, (__int64)ppidl, a5);
    CoTaskMemFree(ppidl);
  }
  return v7;
}
