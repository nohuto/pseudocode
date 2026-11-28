/*
 * XREFs of ?GetParentAndItem@CFolderItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x69CC7A10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 */

int __stdcall CFolderItem::GetParentAndItem(
        CFolderItem *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellFolder **a3,
        struct _ITEMID_CHILD **a4)
{
  LPVOID *v4; // esi
  int v5; // eax
  struct _ITEMIDLIST_ABSOLUTE *v6; // eax
  CFolderItem *v7; // eax
  int v8; // ecx
  _DWORD **v9; // ecx
  unsigned __int16 *v10; // ecx
  char *v11; // eax

  v4 = (LPVOID *)a2;
  if ( a2 )
  {
    v5 = *((_DWORD *)this + 7);
    if ( *(_DWORD *)(v5 + 64) )
      v6 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*(LPCITEMIDLIST *)(v5 + 64));
    else
      v6 = 0;
    *a2 = v6;
  }
  v7 = this;
  if ( a3 )
  {
    *a3 = 0;
    v8 = *((_DWORD *)this + 7);
    if ( v8 )
    {
      v9 = *(_DWORD ***)(v8 + 52);
      if ( v9 )
      {
        ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellFolder **))**v9)(
          **v9,
          v9,
          &_GUID_000214e6_0000_0000_c000_000000000046,
          a3);
        v4 = (LPVOID *)a2;
        v7 = this;
      }
    }
  }
  if ( a4 )
  {
    v10 = (unsigned __int16 *)*((_DWORD *)v7 + 8);
    if ( v10 )
      v11 = ILCloneCB(*v10, v10, (int)v4);
    else
      v11 = 0;
    *a4 = (struct _ITEMID_CHILD *)v11;
  }
  if ( (!v4 || *v4) && (!a3 || *a3) && (!a4 || *a4) )
    return 0;
  if ( a3 && *a3 )
  {
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), _DWORD))(*a3)->lpVtbl->Release)(
      (*a3)->lpVtbl->Release,
      *a3);
    v4 = (LPVOID *)a2;
  }
  if ( v4 )
    CoTaskMemFree(*v4);
  if ( a4 )
    CoTaskMemFree(*a4);
  return -2147024882;
}
