/*
 * XREFs of ?_GetDataObject@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA392E
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA39B3 (-_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateFileDataObject@20 @ 0x69AC8080 (_SHCreateFileDataObject@20.c)
 */

HRESULT __thiscall CLocationFolderUI::_GetDataObject(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        const struct _GUID *a5,
        void **ppv)
{
  struct _ITEMIDLIST_ABSOLUTE *v6; // eax
  HRESULT result; // eax
  int v9; // [esp+10h] [ebp-8h] BYREF

  *ppv = 0;
  v6 = *this;
  v9 = 1077936136;
  result = (*((int (__thiscall **)(_DWORD, struct _ITEMIDLIST_ABSOLUTE **, UINT, LPCITEMIDLIST *, int *))v6 + 9))(
             *((_DWORD *)v6 + 9),
             this,
             cidl,
             apidl,
             &v9);
  if ( result >= 0 )
  {
    if ( (v9 & 0x40000000) != 0 )
      return SHCreateFileDataObject(this[3], cidl, (struct _ITEMIDLIST_RELATIVE **)apidl, 0, (CFSIDLData **)ppv);
    else
      return SHCreateDataObject(
               (LPCITEMIDLIST)this[3],
               cidl,
               apidl,
               0,
               &_GUID_0000010e_0000_0000_c000_000000000046,
               ppv);
  }
  return result;
}
