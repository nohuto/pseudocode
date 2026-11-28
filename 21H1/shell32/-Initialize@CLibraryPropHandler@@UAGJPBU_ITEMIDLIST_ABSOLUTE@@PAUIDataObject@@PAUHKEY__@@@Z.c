/*
 * XREFs of ?Initialize@CLibraryPropHandler@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9F7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Initialize@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69BFC773 (-Initialize@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall CLibraryPropHandler::Initialize(
        GUID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *punk,
        HKEY a4)
{
  HRESULT v4; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v4 = SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CManageLibraryLocationBase::Initialize((CManageLibraryLocationBase *)this[-22].Data4, (struct IShellItem *)ppv);
    if ( v4 >= 0 )
    {
      GetKnownFolderId(ppv, this + 2);
      *(_DWORD *)&this[35].Data4[4] = 0;
      *(_DWORD *)&this[36].Data2 = 0;
      this[36].Data1 = 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
