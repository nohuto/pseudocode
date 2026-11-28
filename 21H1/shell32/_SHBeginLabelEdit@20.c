/*
 * XREFs of _SHBeginLabelEdit@20 @ 0x69CB7B29
 * Callers:
 *     ?OnBeginLabelEdit@CDefView@@UAGJPAUIItem@@PAUHWND__@@@Z @ 0x69A42C90 (-OnBeginLabelEdit@CDefView@@UAGJPAUIItem@@PAUHWND__@@@Z.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_DlgProc@CRenameDialog@@AAEHIIJ@Z @ 0x69CD8C1A (-_DlgProc@CRenameDialog@@AAEHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     _SHLimitInputEdit@8 @ 0x69ADEBD0 (_SHLimitInputEdit@8.c)
 */

int __userpurge SHBeginLabelEdit@<eax>(
        IShellFolder *a1@<ecx>,
        LPCITEMIDLIST pidl@<edx>,
        int a3@<esi>,
        HWND hWnd,
        WPARAM wParam)
{
  IShellFolder *v5; // edi
  LONG WindowLongW; // eax
  unsigned int v7; // edi
  WCHAR *v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // esi
  int v11; // eax
  struct IShellFolderVtbl *lpVtbl; // esi
  int v13; // eax
  WPARAM v15; // [esp-8h] [ebp-38h]
  LPARAM v16; // [esp+0h] [ebp-30h]
  int v18; // [esp+10h] [ebp-20h]
  const ITEMIDLIST *v19; // [esp+14h] [ebp-1Ch] BYREF
  int v20; // [esp+18h] [ebp-18h] BYREF
  LPCWSTR pszStr2; // [esp+1Ch] [ebp-14h] BYREF
  LPCWSTR lpString; // [esp+20h] [ebp-10h] BYREF
  LPCWSTR pszStr1; // [esp+24h] [ebp-Ch] BYREF
  void *ppvItem; // [esp+28h] [ebp-8h] BYREF
  void *v25; // [esp+2Ch] [ebp-4h] BYREF

  v19 = pidl;
  v5 = a1;
  v18 = 1;
  if ( HIDWORD(wParam) == 1 )
  {
    WindowLongW = GetWindowLongW(hWnd, -20);
    SetWindowLongW(hWnd, -20, WindowLongW & 0xFFFFDFFF);
    pidl = v19;
  }
  if ( SHCreateItemWithParent(0, v5, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)ppvItem + 24))(
           *(_DWORD *)(*(_DWORD *)ppvItem + 24),
           ppvItem,
           541065232,
           &v20,
           a3) >= 0
      && (v20 & 0x10) != 0 )
    {
      v18 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)ppvItem + 20))(
             *(_DWORD *)(*(_DWORD *)ppvItem + 20),
             ppvItem,
             -2147282943,
             &lpString) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)ppvItem + 20))(
               *(_DWORD *)(*(_DWORD *)ppvItem + 20),
               ppvItem,
               -2147385343,
               &pszStr1) >= 0 )
        {
          SetWindowTextW(hWnd, lpString);
          if ( (v20 & 0x20400000) != 0x20000000 && !StrCmpICW(pszStr1, lpString) )
          {
            v7 = wcslen(lpString);
            if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPCWSTR *))(*(_DWORD *)ppvItem + 68))(
                   *(_DWORD *)(*(_DWORD *)ppvItem + 68),
                   ppvItem,
                   &PKEY_FileExtension,
                   &pszStr2) >= 0 )
            {
              v8 = (WCHAR *)pszStr2;
              v9 = wcslen(pszStr2);
              if ( v9 < v7 )
              {
                v10 = v7 - v9;
                v11 = StrCmpICW(&pszStr1[v7 - v9], pszStr2);
                v8 = (WCHAR *)pszStr2;
                if ( !v11 )
                  v7 = v10;
              }
              CoTaskMemFree(v8);
            }
            HIDWORD(v15) = v7;
            LODWORD(v15) = 0;
            SendMessageW(hWnd, 0xB1u, v15, v16);
            v5 = a1;
          }
          lpVtbl = v5->lpVtbl;
          v25 = 0;
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), IShellFolder *, _DWORD, int, const ITEMIDLIST **, GUID *, _DWORD, void **))lpVtbl->GetUIObjectOf)(
                 lpVtbl->GetUIObjectOf,
                 v5,
                 0,
                 1,
                 &v19,
                 &_GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
                 0,
                 &v25) < 0 )
            ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, GUID *, void **))v5->lpVtbl->QueryInterface)(
              v5->lpVtbl->QueryInterface,
              v5,
              &_GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
              &v25);
          if ( v25 )
          {
            if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, LPCWSTR *))v25)(
                   **(_DWORD **)v25,
                   v25,
                   &_GUID_000214e6_0000_0000_c000_000000000046,
                   &pszStr2) >= 0 )
            {
              SHLimitInputEdit(hWnd, (IShellFolder *)pszStr2);
              (*(void (__thiscall **)(_DWORD, LPCWSTR))(*(_DWORD *)pszStr2 + 8))(
                *(_DWORD *)(*(_DWORD *)pszStr2 + 8),
                pszStr2);
            }
            (*(void (__thiscall **)(_DWORD, void *, LPCWSTR, WPARAM *))(*(_DWORD *)v25 + 16))(
              *(_DWORD *)(*(_DWORD *)v25 + 16),
              v25,
              pszStr1,
              &wParam);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
          }
          CoTaskMemFree((LPVOID)pszStr1);
        }
        CoTaskMemFree((LPVOID)lpString);
      }
      v13 = wParam;
      if ( !(_DWORD)wParam )
        v13 = 128;
      SendMessageW(hWnd, 0xC5u, (unsigned int)v13, v16);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return v18;
}
