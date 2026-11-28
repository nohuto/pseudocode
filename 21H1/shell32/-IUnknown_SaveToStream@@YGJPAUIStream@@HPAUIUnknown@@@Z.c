/*
 * XREFs of ?IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z @ 0x698B03CC
 * Callers:
 *     ?_SaveSettings@CProperTreeModuleInner@@AAEJXZ @ 0x698B7FC8 (-_SaveSettings@CProperTreeModuleInner@@AAEJXZ.c)
 *     ?Save@CFilterCondition@@UAGJPAUIStream@@H@Z @ 0x69A21870 (-Save@CFilterCondition@@UAGJPAUIStream@@H@Z.c)
 *     ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566 (-SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IUnknown_SaveToStream@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IStream *a3,
        int a4,
        struct IUnknown *a5)
{
  int v6; // edi
  void *v9; // [esp+10h] [ebp-8h] BYREF

  v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IStream *, GUID *, void **))a3->QueryInterface)(
         a3->QueryInterface,
         a3,
         &_GUID_00000109_0000_0000_c000_000000000046,
         &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v9 + 24))(
           *(_DWORD *)(*(_DWORD *)v9 + 24),
           v9,
           a2,
           a1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v6;
}
