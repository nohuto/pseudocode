/*
 * XREFs of ?_PidlAndNameFromUnk@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAUtagPROPVARIANT@@@Z @ 0x69BA6794
 * Callers:
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AAEJPAUIEnumUnknown@@PAI@Z @ 0x698F0C6C (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AAEJPAUIEnumUnknown@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHGetTemporaryPropertyForItem@12 @ 0x69947170 (_SHGetTemporaryPropertyForItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _PidlAndNameFromUnk@<eax>(
        LPITEMIDLIST *a1@<edx>,
        IUnknown *a2@<ecx>,
        PROPVARIANT *pvar,
        struct _ITEMIDLIST_ABSOLUTE **a4,
        struct tagPROPVARIANT *a5)
{
  HRESULT v7; // edi
  IShellItem *psi; // [esp+10h] [ebp-8h] BYREF

  *a1 = 0;
  PropVariantClear(pvar);
  v7 = SHGetIDListFromObject(a2, a1);
  if ( v7 >= 0
    && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, IShellItem **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &psi) >= 0 )
  {
    SHGetTemporaryPropertyForItem(psi, &PKEY_ItemNameDisplay, pvar);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), IShellItem *))psi->lpVtbl->Release)(
      psi->lpVtbl->Release,
      psi);
  }
  return v7;
}
