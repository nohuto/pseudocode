/*
 * XREFs of _HasAnyFilter@4 @ 0x69CB508F
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0 (-OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698CB5D1 (-ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

BOOL __usercall HasAnyFilter@<eax>(unsigned __int16 *a1@<ecx>, int a2@<esi>)
{
  BOOL v2; // edi
  const ITEMIDLIST *v3; // ecx
  void *v5; // [esp-4h] [ebp-18h]
  int v6; // [esp+4h] [ebp-10h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF
  LPITEMIDLIST pidl; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  if ( SHILClone(&pidl, a1, a2) >= 0 )
  {
    v5 = (void *)a2;
    while ( !ILIsEmpty(pidl)
         && SHBindToFolderIDListParentEx(0, v3, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, int *, void *))(*(_DWORD *)ppv + 84))(
             *(_DWORD *)(*(_DWORD *)ppv + 84),
             ppv,
             ppidlLast,
             &v6,
             v5) >= 0
        && v6 == 2;
      v5 = ppv;
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8));
      if ( v2 )
        break;
      ILRemoveLastID(pidl);
    }
    CoTaskMemFree(pidl);
  }
  return v2;
}
