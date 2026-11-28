/*
 * XREFs of ?OpenPidlOrderStream@@YGPAUIStream@@PBU_ITEMIDLIST_ABSOLUTE@@0PBDK@Z @ 0x69CD3E42
 * Callers:
 *     ?_LoadOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD4420 (-_LoadOrderStream@CQuickLinks@@EAEJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD44A0 (-_SaveOrderStream@CQuickLinks@@EAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     _ILGetNext@4 @ 0x698EE3D0 (_ILGetNext@4.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

struct IStream *__userpurge OpenPidlOrderStream@<eax>(
        const ITEMIDLIST *a1@<edx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const char *a4,
        unsigned int a5)
{
  WCHAR *v6; // ecx
  int v7; // edx
  WCHAR v8; // ax
  HRESULT v9; // eax
  LPITEMIDLIST v10; // esi
  char *v11; // eax
  ITEMIDLIST *v12; // ebx
  const ITEMIDLIST *v13; // eax
  ITEMIDLIST *i; // edi
  int v15; // edx
  WCHAR *v16; // eax
  int v17; // ecx
  WCHAR *v18; // eax
  int v19; // edx
  int v20; // ecx
  char *v21; // ebx
  WCHAR v22; // si
  unsigned int v24; // [esp+0h] [ebp-1278h]
  unsigned int v25; // [esp+0h] [ebp-1278h]
  const unsigned __int16 *v26; // [esp+4h] [ebp-1274h]
  unsigned __int16 *v27; // [esp+4h] [ebp-1274h]
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-126Ch] BYREF
  char *v29; // [esp+10h] [ebp-1268h]
  int cb; // [esp+14h] [ebp-1264h]
  DWORD grfMode; // [esp+18h] [ebp-1260h]
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-125Ch] BYREF
  LPVOID pv; // [esp+20h] [ebp-1258h] BYREF
  void *ppv; // [esp+24h] [ebp-1254h] BYREF
  WCHAR pwszDst[256]; // [esp+28h] [ebp-1250h] BYREF
  WCHAR pszSubkey[2086]; // [esp+228h] [ebp-1050h] BYREF

  grfMode = (DWORD)a3;
  ppidl = 0;
  SHAnsiToUnicode("\\MenuOrder\\Favorites", pwszDst, 256);
  v6 = pszSubkey;
  v7 = 2084;
  do
  {
    if ( v7 == -2147481562 )
      break;
    v8 = *(WCHAR *)((char *)v6 + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer" - (char *)pszSubkey);
    if ( !v8 )
      break;
    *v6++ = v8;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
    --v6;
  *v6 = 0;
  StringCchCatW(2084, pszSubkey, pwszDst, v24, v26);
  v9 = SHGetSpecialFolderLocation(0, 6, &ppidl);
  v10 = ppidl;
  if ( v9 < 0 )
    v10 = 0;
  if ( !v10 )
    return 0;
  v11 = (char *)ILClone(a1);
  v12 = (ITEMIDLIST *)v11;
  v29 = v11;
  if ( v11 )
  {
    v13 = (const ITEMIDLIST *)_ILIsParent(&v10->mkid.cb, v11, 0);
    if ( v13 )
    {
      for ( i = ILGetNext(v13); i; i = ILGetNext(i) )
      {
        cb = i->mkid.cb;
        i->mkid.cb = 0;
        if ( SHBindToFolderIDListParentEx(0, v12, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          if ( DisplayNameOfAsString(ppidlLast, (IShellFolder *)ppv, 0, (LPWSTR *)&pv, v25, (unsigned __int16 **)v27) >= 0 )
          {
            v15 = 2084;
            v16 = pszSubkey;
            do
            {
              if ( !*v16 )
                break;
              ++v16;
              --v15;
            }
            while ( v15 );
            v17 = v15 != 0 ? 2084 - v15 : 0;
            if ( v15 )
            {
              v18 = &pszSubkey[v17];
              v19 = 2084 - v17;
              if ( v17 == 2084 )
                goto LABEL_25;
              v20 = 2147483646;
              v21 = (char *)((char *)L"\\" - (char *)v18);
              do
              {
                if ( !v20 )
                  break;
                v22 = *(WCHAR *)((char *)v18 + (_DWORD)v21);
                if ( !v22 )
                  break;
                *v18++ = v22;
                --v20;
                --v19;
              }
              while ( v19 );
              v12 = (ITEMIDLIST *)v29;
              if ( !v19 )
LABEL_25:
                --v18;
              *v18 = 0;
            }
            StringCchCatW(2084, pszSubkey, (unsigned __int16 *)pv, v25, v27);
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        i->mkid.cb = cb;
      }
    }
    CoTaskMemFree(v12);
  }
  CoTaskMemFree(ppidl);
  return SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, L"Order", grfMode);
}
