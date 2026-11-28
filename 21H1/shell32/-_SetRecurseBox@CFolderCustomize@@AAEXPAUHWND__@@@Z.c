/*
 * XREFs of ?_SetRecurseBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE7BF
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CFolderCustomize::_SetRecurseBox(CFolderCustomize *this@<ecx>, int a2@<ebx>, HWND hDlg)
{
  HWND DlgItem; // eax
  LPARAM v5; // [esp-4h] [ebp-424h]
  void *ppv; // [esp+8h] [ebp-418h] BYREF
  WCHAR String2[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR value[260]; // [esp+214h] [ebp-20Ch] BYREF

  if ( SHGetViewStatePropertyBag(
         *((LPCITEMIDLIST *)this + 3),
         L"Shell",
         0x10u,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppv) >= 0 )
  {
    LODWORD(v5) = a2;
    if ( PSPropertyBag_ReadStr((IPropertyBag *)ppv, L"FolderType", value, 260) >= 0
      && value[0]
      && PSPropertyBag_ReadStr(*((IPropertyBag **)this + 4), L"FolderType", String2, 260) >= 0
      && !lstrcmpiW(value, String2) )
    {
      DlgItem = GetDlgItem(hDlg, 14177);
      SendMessageW(DlgItem, 0xF1u, 1uLL, v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
