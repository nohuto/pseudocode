/*
 * XREFs of ?_GetPidlIcon@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAH1@Z @ 0x69CB2AB1
 * Callers:
 *     _MakeCbxItem@24 @ 0x69CB2BEA (_MakeCbxItem@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 */

HRESULT __userpurge _GetPidlIcon@<eax>(
        int *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int *a4,
        int *a5)
{
  HRESULT v6; // edi
  int v7; // eax
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-8h] BYREF
  void *ppv; // [esp+10h] [ebp-4h] BYREF

  v6 = SHBindToFolderIDListParentEx(0, a2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v6 >= 0 )
  {
    v7 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0);
    *a1 = v7;
    *(_DWORD *)a3 = v7;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
