/*
 * XREFs of ?_GetRightSideAndTotalCommand@CFolderMenu@@AAEJPAUIEnumIDList@@PAUIShellFolder@@PAUIShellItemArray@@PAI3@Z @ 0x69BB5EED
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@@IIIPAII@Z @ 0x69BB5972 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsRightSideCommand@@YGHABU_GUID@@@Z @ 0x698C8233 (-IsRightSideCommand@@YGHABU_GUID@@@Z.c)
 *     ?IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x699614D2 (-IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFolderMenu::_GetRightSideAndTotalCommand(
        IUnknown **this,
        struct IEnumIDList *a2,
        struct IShellFolder *a3,
        struct IShellItemArray *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  struct IEnumIDList *v7; // ecx
  unsigned int v8; // ebx
  LPVOID pv; // [esp+28h] [ebp-24h] BYREF
  IUnknown *punk; // [esp+2Ch] [ebp-20h] BYREF
  unsigned int v13[4]; // [esp+30h] [ebp-1Ch] BYREF
  _BYTE v14[4]; // [esp+40h] [ebp-Ch] BYREF

  v6 = 0;
  v7 = a2;
  v8 = 0;
  while ( !((int (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *), struct IEnumIDList *, int, LPVOID *, _DWORD))v7->lpVtbl->Next)(
             v7->lpVtbl->Next,
             v7,
             1,
             &pv,
             0) )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **), struct IShellFolder *, LPVOID, _DWORD, GUID *, IUnknown **))a3->lpVtbl->BindToObject)(
           a3->lpVtbl->BindToObject,
           a3,
           pv,
           0,
           &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           &punk) >= 0 )
    {
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))punk->__vftable[2].QueryInterface)(
             punk->__vftable[2].QueryInterface,
             punk,
             v13) >= 0
        && IsRightSideCommand() )
      {
        IUnknown_SetSite(punk, this[1]);
        IUnknown_SetSelection(punk, (int)a4);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, _DWORD, _BYTE *))punk->__vftable[2].AddRef)(
          punk->__vftable[2].AddRef,
          punk,
          a4,
          0,
          v14);
        IUnknown_SetSite(punk, 0);
        if ( (v14[0] & 2) == 0 )
          ++v6;
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    ++v8;
    CoTaskMemFree(pv);
    v7 = a2;
  }
  ((void (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *), struct IEnumIDList *))a2->lpVtbl->Reset)(
    a2->lpVtbl->Reset,
    a2);
  *a5 = v6;
  *a6 = v8;
  return 0;
}
