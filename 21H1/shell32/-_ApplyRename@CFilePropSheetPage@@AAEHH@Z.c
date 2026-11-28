/*
 * XREFs of ?_ApplyRename@CFilePropSheetPage@@AAEHH@Z @ 0x69B75E8C
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AAEXI@Z @ 0x69B76226 (-_DisplayApplyError@CFilePropSheetPage@@AAEXI@Z.c)
 */

int __userpurge CFilePropSheetPage::_ApplyRename@<eax>(CFilePropSheetPage *this@<ecx>, int a2@<edi>, int a3)
{
  HWND DlgItem; // eax
  int v5; // edi
  BOOL v6; // eax
  int v7; // eax
  const WCHAR *v8; // eax
  const WCHAR *v9; // ecx
  WCHAR *v10; // edx
  bool v11; // cf
  WCHAR v12; // si
  unsigned int v13; // ecx
  int v14; // esi
  LPVOID v17; // [esp+8h] [ebp-21Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-218h] BYREF
  void *ppv; // [esp+10h] [ebp-214h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-210h] BYREF
  WCHAR String[260]; // [esp+18h] [ebp-20Ch] BYREF

  DlgItem = GetDlgItem(*((HWND *)this + 4), 13156);
  GetWindowTextW(DlgItem, String, 260);
  if ( StrCmpCW((LPCWSTR)this + 322, String) )
  {
    v5 = 0;
    v6 = lstrcmpiW((LPCWSTR)this + 322, String) == 0;
    if ( *((_DWORD *)this + 316) )
    {
      if ( a3 )
      {
        *((_DWORD *)this + 316) = 0;
        if ( SHBindToFolderIDListParentEx(
               0,
               *((LPCITEMIDLIST *)this + 6),
               0,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &ppv,
               &ppidlLast) >= 0 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPCITEMIDLIST, WCHAR *, int, LPVOID *, int))(*(_DWORD *)ppv + 48))(
                 *(_DWORD *)(*(_DWORD *)ppv + 48),
                 ppv,
                 *((_DWORD *)this + 4),
                 ppidlLast,
                 String,
                 1,
                 &pv,
                 a2);
          *((_DWORD *)this + 316) = v7 >= 0;
          if ( v7 >= 0 )
          {
            if ( DisplayNameOfW(
                   (CControlPanelCategoryFolder *)ppv,
                   (const struct _ITEMID_CHILD *)pv,
                   (enum CPVIEW)0x8000,
                   String,
                   0x104u) >= 0 )
            {
              v8 = (const WCHAR *)*((_DWORD *)this + 5);
              v9 = v8;
              if ( !v8 )
                v9 = &pszSubIdList;
              v10 = String;
              while ( 1 )
              {
                v11 = *v9 < *v10;
                if ( *v9 != *v10 )
                  break;
                if ( !*v9 )
                  goto LABEL_16;
                v12 = v9[1];
                v11 = v12 < v10[1];
                if ( v12 != v10[1] )
                  break;
                v9 += 2;
                v10 += 2;
                if ( !v12 )
                  goto LABEL_16;
              }
              v5 = v11 ? -1 : 1;
LABEL_16:
              if ( v5 )
              {
                if ( !v8 )
                  v8 = &pszSubIdList;
                SHChangeNotify(1, 0x1005u, v8, String);
              }
            }
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8));
        }
      }
      else if ( !v6 )
      {
        *((_DWORD *)this + 316) = 0;
        if ( SHBindToFolderIDListParentEx(
               0,
               *((LPCITEMIDLIST *)this + 6),
               0,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &ppv,
               0) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, WCHAR *, _DWORD, LPVOID *, _DWORD, int))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 *((_DWORD *)this + 4),
                 0,
                 String,
                 0,
                 &pv,
                 0,
                 a2) < 0 )
            goto LABEL_28;
          v17 = pv;
          ppidlLast = (LPCITEMIDLIST)0x1000000;
          v14 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, LPCITEMIDLIST *))(*(_DWORD *)ppv + 36))(
                  *(_DWORD *)(*(_DWORD *)ppv + 36),
                  ppv,
                  1,
                  &v17,
                  &ppidlLast);
          if ( v14 >= 0 )
            CFilePropSheetPage::_DisplayApplyError(this, v13);
          CoTaskMemFree(pv);
          if ( v14 < 0 )
LABEL_28:
            *((_DWORD *)this + 316) = 1;
          (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8));
        }
      }
    }
  }
  return *((_DWORD *)this + 316);
}
