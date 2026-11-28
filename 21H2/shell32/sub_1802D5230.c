/*
 * XREFs of sub_1802D5230 @ 0x1802D5230
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1802D5230(__int64 a1, HICON *a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // ebx
  WCHAR *v5; // rcx
  UINT v6; // r9d
  WCHAR *v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v10; // [rsp+40h] [rbp-C0h]
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszPath; // [rsp+310h] [rbp+210h]
  _UNKNOWN *retaddr; // [rsp+328h] [rbp+228h]

  *a2 = 0LL;
  v2 = *(IUnknown **)(a1 + 24);
  pszPath = 0LL;
  ppidl = 0LL;
  v10 = 1;
  v4 = SHGetIDListFromObject(v2, &ppidl);
  if ( v10 )
  {
    v5 = (WCHAR *)pszPath;
    pszPath = &ppidl->mkid.cb;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( v4 >= 0 )
  {
    memset(&psfi, 0, sizeof(psfi));
    if ( SHGetFileInfoW_0(pszPath, 0, &psfi, v6, 0x128u) )
    {
      v4 = 0;
      *a2 = psfi.hIcon;
    }
    else
    {
      v4 = -2147467259;
    }
  }
  else
  {
    sub_1800D1940((int)retaddr, 373, (int)"shell\\shell32\\drvx.cpp", v4);
  }
  v7 = (WCHAR *)pszPath;
  pszPath = 0LL;
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v4;
}
