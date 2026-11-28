/*
 * XREFs of sub_180537C18 @ 0x180537C18
 * Callers:
 *     sub_180210F10 @ 0x180210F10 (sub_180210F10.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 *     sub_180562180 @ 0x180562180 (sub_180562180.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHLimitInputEdit @ 0x1802D9E00 (SHLimitInputEdit.c)
 */

__int64 __fastcall sub_180537C18(IShellFolder *psfParent, LPCITEMIDLIST pidl, HWND hWnd, int a4, int a5)
{
  unsigned int v5; // r12d
  LONG_PTR WindowLongPtrW; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  WCHAR *v11; // rdx
  int v12; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  int v14; // ecx
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR pszStr2[2]; // [rsp+60h] [rbp-10h] BYREF
  const ITEMIDLIST *v21; // [rsp+B8h] [rbp+48h] BYREF
  int v22; // [rsp+C8h] [rbp+58h] BYREF

  v22 = a4;
  v21 = pidl;
  v5 = 1;
  if ( a5 == 1 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -20);
    SetWindowLongPtrW(hWnd, -20, WindowLongPtrW & 0xFFFFFFFFFFFFDFFFuLL);
    pidl = v21;
  }
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &stru_18061F1E8, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 541065232LL, &a5) >= 0
      && (a5 & 0x10) != 0 )
    {
      v5 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppvItem + 40LL))(
             ppvItem,
             2147684353LL,
             &lpString) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppvItem + 40LL))(
               ppvItem,
               2147581953LL,
               &pszStr1) >= 0 )
        {
          SetWindowTextW(hWnd, lpString);
          if ( (a5 & 0x20400000) != 0x20000000 && !StrCmpICW(pszStr1, lpString) )
          {
            v9 = -1LL;
            v10 = -1LL;
            do
              ++v10;
            while ( lpString[v10] );
            if ( (*(int (__fastcall **)(void *, __int128 *, LPCWSTR *))(*(_QWORD *)ppvItem + 136LL))(
                   ppvItem,
                   &xmmword_180637808,
                   pszStr2) >= 0 )
            {
              v11 = (WCHAR *)pszStr2[0];
              do
                ++v9;
              while ( pszStr2[0][v9] );
              if ( v9 < v10 )
              {
                v12 = StrCmpICW(&pszStr1[v10 - v9], pszStr2[0]);
                v11 = (WCHAR *)pszStr2[0];
                if ( !v12 )
                  v10 -= v9;
              }
              CoTaskMemFree(v11);
            }
            SendMessageW(hWnd, 0xB1u, 0LL, v10);
          }
          lpVtbl = psfParent->lpVtbl;
          v16 = 0LL;
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, const ITEMIDLIST **, void *, _QWORD, __int64 *))lpVtbl->GetUIObjectOf)(
                 psfParent,
                 0LL,
                 1LL,
                 &v21,
                 &unk_180658F80,
                 0LL,
                 &v16) < 0 )
            ((void (__fastcall *)(IShellFolder *, void *, __int64 *))psfParent->lpVtbl->QueryInterface)(
              psfParent,
              &unk_180658F80,
              &v16);
          if ( v16 )
          {
            if ( (**(int (__fastcall ***)(__int64, const IID *, LPCWSTR *))v16)(v16, &stru_18061F0F8, pszStr2) >= 0 )
            {
              SHLimitInputEdit(hWnd, (IShellFolder *)pszStr2[0]);
              (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr2[0] + 16LL))(pszStr2[0]);
            }
            (*(void (__fastcall **)(__int64, LPCWSTR, int *))(*(_QWORD *)v16 + 32LL))(v16, pszStr1, &v22);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          CoTaskMemFree((LPVOID)pszStr1);
        }
        CoTaskMemFree((LPVOID)lpString);
      }
      v14 = 128;
      if ( v22 )
        v14 = v22;
      SendMessageW(hWnd, 0xC5u, v14, 0LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v5;
}
