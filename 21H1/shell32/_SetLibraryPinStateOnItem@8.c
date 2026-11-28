/*
 * XREFs of _SetLibraryPinStateOnItem@8 @ 0x69CA5C59
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?s_SetPinUnpin@CPinUnpinTask@@SGKPAX@Z @ 0x69C9B530 (-s_SetPinUnpin@CPinUnpinTask@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SaveLibraryToItem@24 @ 0x69CA5B6F (_SaveLibraryToItem@24.c)
 *     _SetLibraryPinState@8 @ 0x69CA5C3C (_SetLibraryPinState@8.c)
 */

int __fastcall SetLibraryPinStateOnItem(IUnknown *a1, int a2)
{
  int v3; // edi
  int v4; // ecx
  void *v7; // [esp+10h] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))a1->__vftable[1].QueryInterface)(
         a1->__vftable[1].QueryInterface,
         a1,
         0,
         &BHID_SFObject,
         &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = SetLibraryPinState(v7, a2);
    if ( v3 >= 0 )
      v3 = SaveLibraryToItem((struct IStream *)v7, (int)a1, a1, v4, v4, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v3;
}
