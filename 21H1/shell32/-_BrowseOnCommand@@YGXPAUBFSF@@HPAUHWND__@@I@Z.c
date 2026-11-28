/*
 * XREFs of ?_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z @ 0x69ABCF9F
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BFSFCallback@@YGHPAUBFSF@@IJ@Z @ 0x69ABBF86 (-BFSFCallback@@YGHPAUBFSF@@IJ@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681 (-_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z.c)
 */

void __userpurge _BrowseOnCommand(int a1@<edx>, int a2@<ecx>, struct BFSF *a3, int a4, HWND a5, unsigned int a6)
{
  int v7; // edx
  int v8; // edx
  HWND DlgItem; // eax
  BOOL v10; // ebx
  int v11; // esi
  const WCHAR *v12; // eax
  int v13; // edx
  char *v14; // ecx
  LPCWSTR v15; // eax
  struct BFSF *v16; // ecx
  int v17; // eax
  int *v18; // ecx
  HWND v19; // [esp-10h] [ebp-778h]
  WPARAM v20; // [esp-8h] [ebp-770h]
  _BYTE v21[12]; // [esp-4h] [ebp-76Ch]
  int v22; // [esp-4h] [ebp-76Ch]
  LPARAM v23; // [esp+0h] [ebp-768h]
  _DWORD v24[4]; // [esp+10h] [ebp-758h] BYREF
  LPCWSTR lpString2; // [esp+20h] [ebp-748h]
  int v26; // [esp+24h] [ebp-744h]
  int v27; // [esp+28h] [ebp-740h]
  char v28; // [esp+38h] [ebp-730h] BYREF
  WCHAR v29[260]; // [esp+240h] [ebp-528h] BYREF
  CHAR pszDst[264]; // [esp+448h] [ebp-320h] BYREF
  WCHAR String1[262]; // [esp+550h] [ebp-218h] BYREF
  WCHAR String; // [esp+75Ch] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+760h] [ebp-8h] BYREF

  v7 = a1 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 14146 && a4 == 768 )
      {
        v19 = *(HWND *)(a2 + 32);
        String = 1;
        GetDlgItemTextW(v19, 14148, &String, 4);
        v22 = String;
        DlgItem = GetDlgItem(*(HWND *)(a2 + 32), 1);
        EnableWindow(DlgItem, v22);
      }
      return;
    }
    *(_DWORD *)v21 = 0;
LABEL_21:
    EndDialog(*(HWND *)(a2 + 32), *(INT_PTR *)v21);
    return;
  }
  v10 = 1;
  v11 = SendMessageW((HWND)*(_DWORD *)(a2 + 36), 0x110Au, 9uLL, *(LPARAM *)&v21[4]);
  *(_DWORD *)(a2 + 52) = _BFSFGetIDListFromTreeItem(*(HWND *)(a2 + 36), v11);
  v12 = *(const WCHAR **)(a2 + 8);
  v24[0] = 3;
  v24[1] = v11;
  lpString2 = v12;
  if ( !v12 )
    lpString2 = (LPCWSTR)&v28;
  v26 = 260;
  HIDWORD(v20) = v24;
  LODWORD(v20) = 0;
  SendMessageW(*(HWND *)(a2 + 36), 0x113Eu, v20, v23);
  if ( (*(_BYTE *)(a2 + 20) & 0x10) != 0 )
  {
    GetWindowTextW(*(HWND *)(a2 + 40), v29, 260);
    SHExpandEnvironmentStringsW(v29, String1, 260);
    if ( lstrcmpiW(String1, lpString2) )
    {
      if ( SHParseDisplayName(String1, 0, &ppidl, 0, 0) < 0 )
      {
        if ( (*(_BYTE *)(a2 + 20) & 0x20) != 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a2 + 52));
          v15 = lpString2;
          *(_DWORD *)(a2 + 52) = 0;
          *v15 = 0;
          v16 = (struct BFSF *)String1;
          v27 = -1;
          v17 = *(_DWORD *)(a2 + 60);
          if ( !v17 )
          {
            SHUnicodeToAnsi(String1, pszDst, 260);
            v17 = *(_DWORD *)(a2 + 60);
            v16 = (struct BFSF *)pszDst;
          }
          v10 = BFSFCallback((v17 != 0) + 3, (_DWORD *)a2, v16, *(unsigned int *)&v21[4], *(int *)&v21[8]) == 0;
        }
      }
      else
      {
        CoTaskMemFree(*(LPVOID *)(a2 + 52));
        v13 = v26;
        v14 = (char *)lpString2;
        *(_DWORD *)(a2 + 52) = ppidl;
        StringCchCopyW(v13, v14, String1, *(unsigned int *)&v21[4], *(const unsigned __int16 **)&v21[8]);
        v27 = -1;
      }
    }
  }
  v18 = *(int **)(a2 + 12);
  if ( v18 )
    *v18 = v27;
  if ( v10 )
  {
    *(_DWORD *)v21 = 1;
    goto LABEL_21;
  }
}
