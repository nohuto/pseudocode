/*
 * XREFs of sub_1801ECAA8 @ 0x1801ECAA8
 * Callers:
 *     sub_1801FA5C4 @ 0x1801FA5C4 (sub_1801FA5C4.c)
 *     sub_180246CEC @ 0x180246CEC (sub_180246CEC.c)
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 *     sub_1803752A0 @ 0x1803752A0 (sub_1803752A0.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_1803C000C @ 0x1803C000C (sub_1803C000C.c)
 *     sub_1803C1380 @ 0x1803C1380 (sub_1803C1380.c)
 *     sub_1804B1144 @ 0x1804B1144 (sub_1804B1144.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1801ECAA8(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  HRESULT result; // eax
  _BYTE pBindOptions[20]; // [rsp+20h] [rbp-328h] BYREF
  int v9; // [rsp+34h] [rbp-314h]
  __int128 v10; // [rsp+38h] [rbp-310h]
  __int64 v11; // [rsp+48h] [rbp-300h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-2F8h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-288h] BYREF

  *a4 = 0LL;
  if ( !StringFromGUID2(a2, sz, 50) )
    return -2147024882;
  result = sub_180093F10((char *)pszName, 300LL, (const char *)L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    *(_DWORD *)pBindOptions = 48;
    v11 = a1;
    v9 = 4;
    *(_OWORD *)&pBindOptions[4] = 0LL;
    v10 = 0LL;
    return CoGetObject(pszName, (BIND_OPTS *)pBindOptions, a3, a4);
  }
  return result;
}
