/*
 * XREFs of ?_CanSourceTransferHIDA@CFSDropTarget@@AAEHPAUIDataObject@@@Z @ 0x69C08D71
 * Callers:
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AAEHPAUIDataObject@@PAUIShellFolder@@@Z @ 0x69C08CF1 (-_CanMoveCopyHIDA@CFSDropTarget@@AAEHPAUIDataObject@@PAUIShellFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CFSDropTarget::_CanSourceTransferHIDA@<eax>(int a1@<esi>, struct IDataObject *a2)
{
  int v3; // edi
  enum DATAOBJ_GET_ITEM_FLAGS v5; // [esp+0h] [ebp-14h]
  void *v6; // [esp+4h] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( DataObj_GetIDList(0, (int)a2, (LPITEMIDLIST *)&pidl, v5, (struct _ITEMIDLIST_ABSOLUTE **)v6) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **, int))(*(_DWORD *)ppv + 32))(
             *(_DWORD *)(*(_DWORD *)ppv + 32),
             ppv,
             0,
             &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v6,
             a1) >= 0 )
      {
        v3 = 1;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v3;
}
