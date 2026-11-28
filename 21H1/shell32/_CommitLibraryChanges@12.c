/*
 * XREFs of _CommitLibraryChanges@12 @ 0x69CA4969
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 *     ?ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z @ 0x69CA4218 (-ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 *     _LibraryAddLocation@20 @ 0x69CA56D6 (_LibraryAddLocation@20.c)
 *     _LibraryEnsureSaveLocation@12 @ 0x69CA5A45 (_LibraryEnsureSaveLocation@12.c)
 *     _SetLibraryPinState@8 @ 0x69CA5C3C (_SetLibraryPinState@8.c)
 */

HRESULT __fastcall CommitLibraryChanges(IUnknown *a1, int a2, IShellItem *a3)
{
  IUnknown *v4; // esi
  HRESULT v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **); // ecx
  int v7; // ecx
  enum _SIGDN v8; // ecx
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-228h]
  unsigned __int16 *v12; // [esp+4h] [ebp-224h]
  HWND phwnd; // [esp+10h] [ebp-218h] BYREF
  int v14; // [esp+14h] [ebp-214h] BYREF
  void *ppv; // [esp+18h] [ebp-210h] BYREF
  WCHAR cText[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v4 = a1;
  v14 = (int)a1;
  if ( *(_DWORD *)(a2 + 12) )
  {
    v5 = SHCoCreateInstance(0, &CLSID_LibraryDescription, 0, &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e, &ppv);
    if ( v5 < 0 )
      return v5;
    SetLibraryPinState(ppv);
  }
  else
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **))(**(_DWORD **)(a2 + 16) + 12);
    v4 = (IUnknown *)v14;
    v5 = v6(v6, *(_DWORD *)(a2 + 16), 0, &BHID_SFObject, &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e, &ppv);
  }
  if ( v5 >= 0 )
  {
    phwnd = 0;
    IUnknown_GetWindow(v4, &phwnd);
    v5 = LibraryAddLocation(*(_DWORD *)(a2 + 16), ppv, a3, phwnd, v7);
    if ( !v5 )
    {
      LibraryEnsureSaveLocation(ppv, v8);
      if ( v4
        && ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v4->__vftable[2].AddRef)(
             v4->__vftable[2].AddRef,
             v4) )
      {
        v5 = -2147023673;
LABEL_18:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return v5;
      }
      STORAGE_SHCreateShellItemArrayFromShellItem(a3, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v14);
      v5 = CLibrarySaveOperation::SaveLibrary(
             a2,
             a2,
             v9,
             (struct IStream *)ppv,
             (*(_DWORD *)(a2 + 12) != 0) + 1,
             v14,
             0);
      if ( v5 >= 0 && !*(_DWORD *)(a2 + 12) )
        ForceBrowserLayout(ppv, *(IUnknown **)(a2 + 16));
      SafeRelease<IFolderFilter>(&v14);
    }
    if ( v5 < 0
      && v5 != -2147023673
      && LoadCustomMessageForItem(*(va_list *)(a2 + 16), g_hinst, 0, (struct IShellItem *)0x8774, v8, cText, v11, v12) >= 0 )
    {
      _ShellMessageBoxW(g_hinst, phwnd, cText, (LPCWSTR)0x8772, 0);
    }
    goto LABEL_18;
  }
  return v5;
}
