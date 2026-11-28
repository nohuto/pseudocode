/*
 * XREFs of sub_18049B9B4 @ 0x18049B9B4
 * Callers:
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18049B234 @ 0x18049B234 (sub_18049B234.c)
 *     sub_18049C34C @ 0x18049C34C (sub_18049C34C.c)
 *     sub_18049C72C @ 0x18049C72C (sub_18049C72C.c)
 */

__int64 __fastcall sub_18049B9B4(PCWSTR *a1, const WCHAR *a2, __int64 a3, LPITEMIDLIST *a4)
{
  int v8; // ebx
  const WCHAR *FileNameW; // rax
  bool v10; // sf
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v13; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  memset(pszPath, 0, 0x20AuLL);
  v8 = sub_180092E30(pszPath, 260LL, (__int64)a2);
  if ( v8 < 0 )
    return (unsigned int)v8;
  memset(pszName, 0, 0x20AuLL);
  v8 = sub_180092E30(pszName, 260LL, a3);
  if ( v8 >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v8 = PathCchAppend(pszName, 0x104uLL, FileNameW);
    if ( v8 >= 0 )
    {
      v8 = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL);
      if ( v8 >= 0 )
      {
        v8 = sub_18049C72C(pszName);
        CoTaskMemFree(ppidl);
      }
    }
  }
  v10 = v8 < 0;
  if ( v8 )
    goto LABEL_11;
  v13.pFrom = pszPath;
  v13.pTo = pszName;
  *(_OWORD *)&v13.hwnd = 0LL;
  v13.wFunc = 2;
  memset(&v13.fFlags, 0, 24);
  v13.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v13) || v13.fAnyOperationsAborted )
  {
    v8 = -2147467259;
    v10 = 1;
LABEL_11:
    if ( v10 )
      return (unsigned int)v8;
    goto LABEL_12;
  }
  sub_18049C34C(a2, pszName);
LABEL_12:
  v8 = sub_18049B234(a1, pszName, a4);
  if ( v8 < 0 )
    return (unsigned int)SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
  return (unsigned int)v8;
}
