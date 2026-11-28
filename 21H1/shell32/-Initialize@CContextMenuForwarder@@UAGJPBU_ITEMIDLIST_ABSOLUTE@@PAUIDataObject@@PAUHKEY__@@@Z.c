/*
 * XREFs of ?Initialize@CContextMenuForwarder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69BB3320
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::Initialize(
        CContextMenuForwarder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 7);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147467259;
}
