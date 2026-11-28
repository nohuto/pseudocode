/*
 * XREFs of ?InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z @ 0x69CC8F10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CC94C0 (-_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UAGJPAJ@Z @ 0x69CC9700 (-get_Count@CFolderItemsMultiLevel@@UAGJPAJ@Z.c)
 */

int __stdcall CFolderItemsMultiLevel::InvokeVerbEx(
        CFolderItemsMultiLevel *this,
        struct tagVARIANT a2,
        struct tagVARIANT a3)
{
  CFolderItemsMultiLevel *v3; // esi
  int Count; // edi
  signed int v5; // ebx
  int v6; // eax
  ITEMIDLIST *v7; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v9; // [esp+0h] [ebp-2Ch]
  struct FolderItem **v10; // [esp+4h] [ebp-28h]
  ITEMIDLIST *pv; // [esp+Ch] [ebp-20h]
  LPCITEMIDLIST pidl2; // [esp+14h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-14h] BYREF
  signed int i; // [esp+1Ch] [ebp-10h]
  HWND__ v15; // [esp+20h] [ebp-Ch] BYREF
  void *v16; // [esp+24h] [ebp-8h] BYREF

  v3 = this;
  Count = CFolderItemsMultiLevel::get_Count(this, &v13);
  if ( Count >= 0 )
  {
    if ( v13 )
    {
      v5 = 0;
      for ( i = 0; v5 < v13; i = v5 )
      {
        if ( CFolderItemsMultiLevel::_EnsureItem(v3, v5, (struct _ITEMIDLIST_RELATIVE **)&pidl2) >= 0 )
        {
          v6 = *((_DWORD *)v3 + 11);
          if ( v6 )
          {
            v7 = ILCombine(*(LPCITEMIDLIST *)(v6 + 64), pidl2);
            pv = v7;
            if ( v7 )
            {
              if ( CFolderItem_CreateFromIDList(
                     v7,
                     *(HWND *)(*((_DWORD *)v3 + 11) + 72),
                     (int)v3,
                     (void **)&v15,
                     v9,
                     v10) >= 0 )
              {
                Count = (**(int (__thiscall ***)(_DWORD, int, GUID *, void **))v15.unused)(
                          **(_DWORD **)v15.unused,
                          v15.unused,
                          &_GUID_edc817aa_92b8_11d1_b075_00c04fc33aa5,
                          &v16);
                if ( Count >= 0 )
                {
                  Count = (*(int (__thiscall **)(_DWORD, void *, _DWORD, ULONG, LONG, LONG, _DWORD, ULONG, LONG, LONG))(*(_DWORD *)v16 + 96))(
                            *(_DWORD *)(*(_DWORD *)v16 + 96),
                            v16,
                            *(_DWORD *)&a2.vt,
                            a2.decVal.Hi32,
                            a2.lVal,
                            a2.cyVal.Hi,
                            *(_DWORD *)&a3.vt,
                            a3.decVal.Hi32,
                            a3.lVal,
                            a3.cyVal.Hi);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
                  v5 = i;
                }
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15.unused + 8))(
                  *(_DWORD *)(*(_DWORD *)v15.unused + 8),
                  v15.unused);
                v3 = this;
              }
              CoTaskMemFree(pv);
            }
          }
          else
          {
            Count = -2147418113;
          }
        }
        ++v5;
      }
    }
  }
  return Count;
}
