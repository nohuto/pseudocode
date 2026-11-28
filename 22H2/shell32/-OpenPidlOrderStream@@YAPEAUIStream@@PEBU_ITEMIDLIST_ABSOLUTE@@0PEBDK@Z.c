/*
 * XREFs of ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18055A360
 * Callers:
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18055AA80 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18055AB10 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800EDEFC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ILGetNext @ 0x18010DC30 (ILGetNext.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

struct IStream *__fastcall OpenPidlOrderStream(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const ITEMIDLIST *a2,
        const char *a3,
        DWORD a4)
{
  __int64 v6; // rdx
  WCHAR *v7; // rcx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  LPITEMIDLIST v10; // rbx
  LPITEMIDLIST v11; // rax
  ITEMIDLIST *v12; // rdi
  unsigned __int16 *v13; // rax
  const ITEMIDLIST *i; // rcx
  USHORT cb; // si
  __int64 v16; // rcx
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  char *v22; // rax
  WCHAR v23; // r9
  WCHAR *v24; // rax
  LPITEMIDLIST v25; // rax
  ITEMIDLIST *v26; // rbx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pwszDst[256]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubkey[2088]; // [rsp+250h] [rbp+150h] BYREF

  ppidl = 0LL;
  SHAnsiToUnicode("\\MenuOrder\\Favorites", pwszDst, 256);
  v6 = 2084LL;
  v7 = pszSubkey;
  do
  {
    if ( v6 == -2147481562 )
      break;
    v8 = *(WCHAR *)((char *)v7 + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer" - (char *)pszSubkey);
    if ( !v8 )
      break;
    *v7++ = v8;
    --v6;
  }
  while ( v6 );
  v9 = v7 - 1;
  if ( v6 )
    v9 = v7;
  *v9 = 0;
  StringCchCatW(pszSubkey, 2084LL, (char *)pwszDst);
  v10 = 0LL;
  if ( SHGetSpecialFolderLocation(0LL, 6, &ppidl) >= 0 )
    v10 = ppidl;
  if ( !v10 )
    return 0LL;
  v11 = ILClone(a2);
  v12 = v11;
  if ( v11 )
  {
    v13 = ILIsParent(&v10->mkid.cb, &v11->mkid.cb, 0);
    if ( v13 )
    {
      for ( i = (const ITEMIDLIST *)v13; ; i = v26 )
      {
        v25 = ILGetNext(i);
        v26 = v25;
        if ( !v25 )
          break;
        cb = v25->mkid.cb;
        v25->mkid.cb = 0;
        if ( SHBindToFolderIDListParentEx(
               0LL,
               v12,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&psf,
               &ppidlLast) >= 0 )
        {
          if ( (int)DisplayNameOfAsString(
                      psf,
                      (const struct _ITEMIDLIST_RELATIVE *)ppidlLast,
                      0,
                      (unsigned __int16 **)&pv) >= 0 )
          {
            v16 = 2084LL;
            v17 = pszSubkey;
            do
            {
              if ( !*v17 )
                break;
              ++v17;
              --v16;
            }
            while ( v16 );
            if ( v16 )
              v18 = 2084 - v16;
            else
              v18 = 0LL;
            if ( v16 )
            {
              v19 = &pszSubkey[v18];
              v20 = 2084 - v18;
              if ( v18 != 2084 )
              {
                v21 = 2147483646LL;
                v22 = (char *)((char *)L"\\" - (char *)v19);
                do
                {
                  if ( !v21 )
                    break;
                  v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
                  if ( !v23 )
                    break;
                  *v19 = v23;
                  --v21;
                  ++v19;
                  --v20;
                }
                while ( v20 );
              }
              v24 = v19 - 1;
              if ( v20 )
                v24 = v19;
              *v24 = 0;
            }
            StringCchCatW(pszSubkey, 2084LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        }
        v26->mkid.cb = cb;
      }
    }
    CoTaskMemFree(v12);
  }
  CoTaskMemFree(ppidl);
  return SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, L"Order", a4);
}
