/*
 * XREFs of sub_1803C0620 @ 0x1803C0620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1803C0620(__int64 a1, __int64 a2, LPWSTR *a3)
{
  HRESULT result; // eax
  WCHAR psz[28]; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  result = sub_180093F10((char *)psz, 25LL, (const char *)L"imageres.dll,-%u");
  if ( result >= 0 )
    return SHStrDupW(psz, a3);
  return result;
}
