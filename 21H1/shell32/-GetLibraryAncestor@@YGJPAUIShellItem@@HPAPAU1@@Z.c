/*
 * XREFs of ?GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z @ 0x698C994D
 * Callers:
 *     ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x698F9D43 (-IsItemUnderLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A482CF (-_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z @ 0x69CB49A2 (-_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetLibraryAncestor@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        IUnknown **p_punk@<ebx>,
        IUnknown **a4,
        int a5,
        struct IShellItem **a6)
{
  int v6; // edi
  int v7; // ebx
  void *v11; // [esp+10h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-Ch] BYREF
  IUnknown *ppunk; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**a2)(
         **a2,
         a2,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppunk);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    v7 = 1;
    while ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **, IUnknown **))ppunk->__vftable[1].QueryInterface)(
              ppunk->__vftable[1].QueryInterface,
              ppunk,
              0,
              &BHID_SFObject,
              &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
              &v11,
              p_punk) < 0 )
    {
      a1 = 1;
      p_punk = &punk;
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->__vftable[1].AddRef)(
             ppunk->__vftable[1].AddRef,
             ppunk) < 0 )
      {
        v7 = 0;
      }
      else
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      if ( !v7 )
        goto LABEL_7;
    }
    if ( a1 )
    {
      v6 = 0;
      IUnknown_Set(a4, ppunk);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
LABEL_7:
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
  }
  return v6;
}
