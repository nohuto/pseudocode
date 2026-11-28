/*
 * XREFs of sub_1803D65C8 @ 0x1803D65C8
 * Callers:
 *     sub_1800D7B70 @ 0x1800D7B70 (sub_1800D7B70.c)
 *     sub_1803D644C @ 0x1803D644C (sub_1803D644C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803D65C8(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, DWORD grfMode, IStream **a6)
{
  __int64 result; // rax
  IStream *v8; // rax
  WCHAR pszSubkey[264]; // [rsp+30h] [rbp-238h] BYREF

  result = sub_180093F10((char *)pszSubkey, 260LL, (const char *)L"%ws\\PerExplorerSettings\\%d\\%ws");
  if ( (int)result >= 0 )
  {
    v8 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
    *a6 = v8;
    return v8 == 0LL ? 0x80004005 : 0;
  }
  return result;
}
