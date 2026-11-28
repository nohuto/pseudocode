/*
 * XREFs of ?_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C068D9
 * Callers:
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72 (-_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z @ 0x69C06D6E (-_TryModifyMenu@CDefView@@AAEJPAUIContextMenu@@HABU_GUID@@PAPAX@Z.c)
 *     _Create_ContextMenuOnContextMenuArray@16 @ 0x69CB72C3 (_Create_ContextMenuOnContextMenuArray@16.c)
 */

int __thiscall CDefView::_CBackgrndMenu_CreateInstance(CDefView *this, const struct _GUID *a2, void **a3)
{
  int ContextMenuOnContextMenuArray; // edi
  int v5; // ecx
  struct IContextMenu *v7; // [esp+14h] [ebp-18h] BYREF
  void *v8; // [esp+18h] [ebp-14h] BYREF
  void *v9; // [esp+1Ch] [ebp-10h] BYREF
  struct IContextMenu *v10[2]; // [esp+20h] [ebp-Ch] BYREF

  *a3 = 0;
  ContextMenuOnContextMenuArray = CDefView::_Create_BackgrndHMENU(this, 0, (const struct _GUID *)this, &v8);
  if ( ContextMenuOnContextMenuArray >= 0 )
  {
    v5 = *((_DWORD *)this + 87);
    v9 = 0;
    if ( !v5 )
      v5 = *((_DWORD *)this + 77);
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)v5 + 32))(
           *(_DWORD *)(*(_DWORD *)v5 + 32),
           v5,
           *((_DWORD *)this + 88),
           &_GUID_000214e4_0000_0000_c000_000000000046,
           &v9) < 0 )
    {
      ContextMenuOnContextMenuArray = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v8)(
                                        **(_DWORD **)v8,
                                        v8,
                                        a2,
                                        a3);
    }
    else
    {
      v10[0] = (struct IContextMenu *)v8;
      v10[1] = (struct IContextMenu *)v9;
      ContextMenuOnContextMenuArray = Create_ContextMenuOnContextMenuArray(
                                        v10,
                                        (unsigned int)&_GUID_000214e4_0000_0000_c000_000000000046,
                                        (int)&v7);
      if ( ContextMenuOnContextMenuArray >= 0 )
      {
        ContextMenuOnContextMenuArray = CDefView::_TryModifyMenu(this, v7, 1, a2, a3);
        ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenu *), struct IContextMenu *))v7->lpVtbl->Release)(
          v7->lpVtbl->Release,
          v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return ContextMenuOnContextMenuArray;
}
