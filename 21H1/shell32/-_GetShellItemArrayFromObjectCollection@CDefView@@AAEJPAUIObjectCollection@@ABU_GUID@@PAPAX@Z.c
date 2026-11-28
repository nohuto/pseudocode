/*
 * XREFs of ?_GetShellItemArrayFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x6996D0D6
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF (-_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A4C154 (-_GetContextMenuFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_GetShellItemArrayFromObjectCollection(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  int ItemArrayFromObjectArray; // eax
  int v5; // edi
  void *v8; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  v8 = 0;
  *a4 = 0;
  v9 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, const IID *const, void **), struct IObjectCollection *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
         &v8) < 0 )
    ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_DWORD *)this + 77), a2, a3, a4);
  else
    ItemArrayFromObjectArray = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const struct _GUID *, void **))(*(_DWORD *)v8 + 12))(
                                 *(_DWORD *)(*(_DWORD *)v8 + 12),
                                 v8,
                                 *((_DWORD *)this + 77),
                                 a3,
                                 a4);
  v5 = ItemArrayFromObjectArray;
  v9 = 1;
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  return v5;
}
