/*
 * XREFs of sub_180495044 @ 0x180495044
 * Callers:
 *     sub_18049B60C @ 0x18049B60C (sub_18049B60C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_18008A584 @ 0x18008A584 (sub_18008A584.c)
 *     sub_18008A5DC @ 0x18008A5DC (sub_18008A5DC.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180201A6C @ 0x180201A6C (sub_180201A6C.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     sub_180494734 @ 0x180494734 (sub_180494734.c)
 *     sub_18049BC78 @ 0x18049BC78 (sub_18049BC78.c)
 *     sub_18049C34C @ 0x18049C34C (sub_18049C34C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180495044(__int64 a1, const ITEMIDLIST *a2, _QWORD *a3)
{
  int v6; // edx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  void *v10; // rcx
  void *v11; // rcx
  _WORD *v12; // rdi
  const ITEMIDLIST *v13; // rsi
  _WORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // r14
  ITEMIDLIST *v18; // rcx
  ITEMIDLIST *v19; // rcx
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v21; // rsi
  unsigned __int16 *v22; // r10
  unsigned __int64 v23; // r14
  void *v24; // rcx
  void *v25; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v28; // [rsp+40h] [rbp-C0h]
  struct _SHFILEOPSTRUCTW v29; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Src; // [rsp+80h] [rbp-80h]
  LPCITEMIDLIST pidl1; // [rsp+88h] [rbp-78h]
  IBindCtx *pbc; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h]
  _WORD *v34; // [rsp+A0h] [rbp-60h]
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszName[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+518h] [rbp+418h]

  memset(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
  {
    v6 = 2694;
LABEL_42:
    v7 = -2147467259;
    goto LABEL_43;
  }
  memset(pszName, 0, 0x20AuLL);
  v7 = sub_18049BC78(a1, pszPath, pszName);
  if ( v7 < 0 )
  {
    v6 = 2698;
LABEL_43:
    sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\pinnedlist.cpp", v7);
    return (unsigned int)v7;
  }
  *(_OWORD *)&v29.hwnd = 0LL;
  memset(&v29.fFlags, 0, 24);
  v29.wFunc = 2;
  v29.pFrom = pszPath;
  v29.pTo = pszName;
  v29.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v29) || v29.fAnyOperationsAborted )
  {
    v6 = 2705;
    goto LABEL_42;
  }
  v8 = sub_18049C34C(pszPath, pszName);
  if ( v8 < 0 )
    sub_180121B74((int)retaddr, 2708, (int)"shell\\shell32\\pinnedlist.cpp", v8);
  Src = 0LL;
  ppidl = 0LL;
  v28 = 1;
  v7 = sub_180296DD8(pszName, v9, 2, &ppidl, 0LL);
  if ( v28 )
  {
    v10 = Src;
    Src = ppidl;
    if ( v10 )
      CoTaskMemFree(v10);
  }
  if ( v7 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v28 = 1;
    v7 = SHGetKnownFolderIDList_0(&stru_180636EE8, 0x9000u, 0LL, &ppidl);
    if ( v28 )
    {
      v11 = pv;
      pv = ppidl;
      if ( v11 )
        CoTaskMemFree(v11);
    }
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      v34 = 0LL;
      v13 = (const ITEMIDLIST *)sub_180092F10((unsigned __int16 *)pv, (unsigned __int16 *)Src, 0);
      v14 = 0LL;
      if ( v13 )
      {
        pbc = 0LL;
        sub_180018090((__int64 *)&pbc);
        if ( (int)sub_180494734(v16, v15, &pbc) >= 0 )
        {
          pidl1 = 0LL;
          ppidl = 0LL;
          v28 = 1;
          v17 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", pbc, &ppidl, 0, 0LL) >= 0;
          if ( v28 )
          {
            v18 = (ITEMIDLIST *)pidl1;
            pidl1 = ppidl;
            if ( v18 )
              CoTaskMemFree(v18);
          }
          v14 = 0LL;
          if ( v17 )
          {
            v12 = ILCombine(pidl1, v13);
            v34 = v12;
            v14 = v12;
          }
          v19 = (ITEMIDLIST *)pidl1;
          pidl1 = 0LL;
          if ( v19 )
            CoTaskMemFree(v19);
        }
        sub_180018090((__int64 *)&pbc);
      }
      if ( !v14 )
      {
        v12 = Src;
        Src = 0LL;
        v14 = v12;
      }
      ID = ILFindLastID(a2);
      v21 = sub_18008A5DC(&ID->mkid.cb);
      v23 = (unsigned __int64)v22 + *v22;
      if ( v21 )
      {
        while ( 1 )
        {
          v34 = 0LL;
          v12 = sub_180201A6C(v12, v21);
          if ( !v12 )
            break;
          v21 = sub_18008A584(v21, v23);
          if ( !v21 )
          {
            v14 = v12;
            goto LABEL_35;
          }
        }
        v7 = -2147024882;
        sub_1800D1940((int)retaddr, 2744, (int)"shell\\shell32\\pinnedlist.cpp", -2147024882);
      }
      else
      {
LABEL_35:
        *a3 = v14;
        v7 = 0;
      }
    }
    else
    {
      sub_1800D1940((int)retaddr, 2714, (int)"shell\\shell32\\pinnedlist.cpp", v7);
    }
    v24 = pv;
    pv = 0LL;
    if ( v24 )
      CoTaskMemFree(v24);
  }
  else
  {
    sub_1800D1940((int)retaddr, 2711, (int)"shell\\shell32\\pinnedlist.cpp", v7);
  }
  v25 = Src;
  Src = 0LL;
  if ( v25 )
    CoTaskMemFree(v25);
  return (unsigned int)v7;
}
