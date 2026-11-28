/*
 * XREFs of ?GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z @ 0x103240BB
 * Callers:
 *     ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x103331AA (-IsItemUnderLibrary@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge GetLibraryAncestor@<eax>(
        _DWORD **a1@<ecx>,
        IUnknown **p_punk@<ebx>,
        IUnknown **a3,
        int a4,
        struct IShellItem **a5)
{
  int v5; // edi
  int v6; // ebx
  int v9; // [esp+8h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+Ch] [ebp-8h] BYREF
  IUnknown *ppunk; // [esp+10h] [ebp-4h] BYREF

  *a3 = 0;
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**a1)(
         **a1,
         a1,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppunk);
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
    v6 = 1;
    while ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, int *, IUnknown **))ppunk->__vftable[1].QueryInterface)(
              ppunk->__vftable[1].QueryInterface,
              ppunk,
              0,
              &BHID_SFObject,
              &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
              &v9,
              p_punk) < 0 )
    {
      p_punk = &punk;
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->__vftable[1].AddRef)(
             ppunk->__vftable[1].AddRef,
             ppunk) < 0 )
      {
        v6 = 0;
      }
      else
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      if ( !v6 )
        goto LABEL_10;
    }
    v5 = 0;
    IUnknown_Set(a3, ppunk);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
LABEL_10:
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
  }
  return v5;
}
