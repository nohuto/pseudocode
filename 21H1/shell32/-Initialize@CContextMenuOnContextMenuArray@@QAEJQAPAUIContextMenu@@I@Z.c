/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@QAEJQAPAUIContextMenu@@I@Z @ 0x69CB60E0
 * Callers:
 *     ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAEJQAPAUIContextMenu@@I@Z @ 0x69CB6257 (-Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAEJQAPAUIContextMenu@@I@Z.c)
 *     _Create_ContextMenuOnContextMenuArray@16 @ 0x69CB72C3 (_Create_ContextMenuOnContextMenuArray@16.c)
 *     _Create_ContextMenuReplaceVerbs@24 @ 0x69CB742B (_Create_ContextMenuReplaceVerbs@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CContextMenuOnContextMenuArray::Initialize(
        CContextMenuOnContextMenuArray *this,
        struct IContextMenu **const a2,
        unsigned int a3)
{
  struct IContextMenu **v3; // eax
  unsigned int i; // edi
  struct IContextMenu *v6; // ecx
  int v7; // edx
  HRESULT (__stdcall *QueryInterface)(IContextMenu *, const IID *const, void **); // ecx
  HRESULT (__stdcall *v9)(IContextMenu *, const IID *const, void **); // ecx

  v3 = a2;
  for ( i = 0; i < 2; ++i )
  {
    v6 = v3[i];
    if ( v6 )
    {
      ((void (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **), struct IContextMenu *, GUID *, char *))v6->lpVtbl->QueryInterface)(
        v6->lpVtbl->QueryInterface,
        v6,
        &_GUID_000214e4_0000_0000_c000_000000000046,
        (char *)this + 4 * *((_DWORD *)this + 7) + 56);
      v7 = *((_DWORD *)this + 7);
      v3 = a2;
      if ( *((_DWORD *)this + v7 + 14) )
      {
        QueryInterface = a2[i]->lpVtbl->QueryInterface;
        ((void (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **), struct IContextMenu *, GUID *, char *))QueryInterface)(
          QueryInterface,
          a2[i],
          &_GUID_000214f4_0000_0000_c000_000000000046,
          (char *)this + 4 * v7 + 76);
        v9 = a2[i]->lpVtbl->QueryInterface;
        ((void (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **), struct IContextMenu *, GUID *, char *))v9)(
          v9,
          a2[i],
          &_GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
          (char *)this + 4 * *((_DWORD *)this + 7) + 96);
        ++*((_DWORD *)this + 7);
        v3 = a2;
      }
    }
  }
  return *((_DWORD *)this + 7) != 0 ? 0 : -2147024809;
}
