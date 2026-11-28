/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@UAGJPAUHWND__@@PAUIContextMenuCB@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@IPBQBU_ITEMID_CHILD@@PAUIUnknown@@IPBQAUHKEY__@@@Z @ 0x69CB6190
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuOnContextMenuArray::Initialize(
        CContextMenuOnContextMenuArray *this,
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
  unsigned int v10; // edi
  _DWORD *v11; // eax
  char *v13; // [esp+8h] [ebp-8h]
  void *v14; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v11 = (_DWORD *)((char *)this + 40);
    v13 = (char *)this + 40;
    do
    {
      if ( (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*v11)(
             **(_DWORD **)*v11,
             *v11,
             &_GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &v14) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, HWND, struct IContextMenuCB *, const struct _ITEMIDLIST_ABSOLUTE *, struct IShellFolder *, unsigned int, const struct _ITEMID_CHILD *const *, struct IUnknown *, unsigned int, HKEY *))(*(_DWORD *)v14 + 12))(
          *(_DWORD *)(*(_DWORD *)v14 + 12),
          v14,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      }
      ++v10;
      v11 = v13 + 4;
      v13 += 4;
    }
    while ( v10 < *((_DWORD *)this + 3) );
  }
  return 0;
}
