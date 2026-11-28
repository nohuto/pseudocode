/*
 * XREFs of ?CPL_GetHashedAppletId@@YGXPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69AF0162
 * Callers:
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z @ 0x69B83F4B (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall CPL_GetHashedAppletId(const ITEMIDLIST *a1, BYTE *a2)
{
  BYTE *FileNameW; // edi
  HRESULT v4; // esi
  HRESULT v5; // eax
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-228h] BYREF
  void *ppv; // [esp+14h] [ebp-224h] BYREF
  CLSID pclsid; // [esp+18h] [ebp-220h] BYREF
  WCHAR pszPath; // [esp+28h] [ebp-210h] BYREF
  OLECHAR v10[260]; // [esp+2Ch] [ebp-20Ch] BYREF

  FileNameW = 0;
  *(_DWORD *)a2 = 0;
  if ( SHBindToFolderIDListParentEx(0, a1, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    v4 = DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast,
           (enum CPVIEW)32769,
           &pszPath,
           0x104u);
    if ( v4 < 0 )
    {
LABEL_10:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return;
    }
    if ( pszPath == 58 )
    {
      if ( wcslen(&pszPath) <= 2 )
      {
        v4 = -2147467259;
LABEL_15:
        if ( FileNameW )
        {
          HashData(FileNameW, 2 * wcslen((const unsigned __int16 *)FileNameW), a2, 4u);
          goto LABEL_10;
        }
LABEL_8:
        if ( v4 >= 0 )
          HashData((BYTE *)&pclsid, 0x10u, a2, 4u);
        goto LABEL_10;
      }
      v5 = CLSIDFromString(v10, &pclsid);
    }
    else
    {
      if ( pszPath != 123 )
      {
        FileNameW = (BYTE *)PathFindFileNameW(&pszPath);
        CharLowerW((LPWSTR)FileNameW);
        goto LABEL_15;
      }
      v5 = CLSIDFromString(&pszPath, &pclsid);
    }
    v4 = v5;
    goto LABEL_8;
  }
}
