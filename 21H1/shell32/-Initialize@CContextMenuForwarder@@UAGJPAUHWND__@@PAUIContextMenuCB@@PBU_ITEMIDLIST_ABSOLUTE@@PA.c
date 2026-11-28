/*
 * XREFs of ?Initialize@CContextMenuForwarder@@UAGJPAUHWND__@@PAUIContextMenuCB@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAUIUnknown@@IPBQAUHKEY__@@@Z @ 0x69BB32D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::Initialize(
        CContextMenuForwarder *this,
        HWND a2,
        struct IContextMenuCB *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct IShellFolder *a5,
        unsigned int a6,
        const struct _ITEMID_CHILD *const *a7,
        struct IUnknown *a8,
        unsigned int a9,
        HKEY *a10)
{
  int v10; // ecx

  v10 = *((_DWORD *)this + 10);
  if ( v10 )
    return (*(int (__thiscall **)(_DWORD, int, HWND, struct IContextMenuCB *, const struct _ITEMIDLIST_ABSOLUTE *, struct IShellFolder *, unsigned int, const struct _ITEMID_CHILD *const *, struct IUnknown *, unsigned int, HKEY *))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10);
  else
    return -2147467259;
}
