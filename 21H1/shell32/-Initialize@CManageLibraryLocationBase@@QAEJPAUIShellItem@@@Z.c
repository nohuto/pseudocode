/*
 * XREFs of ?Initialize@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69BFC773
 * Callers:
 *     ?Create@CManageLibraryDialog@@SGJPAUIShellItem@@PBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z @ 0x69BFC4C3 (-Create@CManageLibraryDialog@@SGJPAUIShellItem@@PBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PAPAVElement@D.c)
 *     ?Initialize@CLibraryPropHandler@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9F7B0 (-Initialize@CLibraryPropHandler@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 */

HRESULT __thiscall CManageLibraryLocationBase::Initialize(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  HRESULT v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (char *)this + 308);
  if ( v3 >= 0 )
  {
    v3 = SHLoadLibraryFromItem(
           0,
           *((_DWORD *)this + 77),
           (int)this + 304,
           (int)&_GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
           (_DWORD *)this + 76);
    if ( v3 >= 0 )
    {
      v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 76))(
             ***((_DWORD ***)this + 76),
             *((_DWORD *)this + 76),
             &_GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
             &v5);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v5 + 12))(
               *(_DWORD *)(*(_DWORD *)v5 + 12),
               v5,
               (char *)this + 28);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
    }
  }
  return v3;
}
