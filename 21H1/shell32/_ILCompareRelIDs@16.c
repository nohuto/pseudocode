/*
 * XREFs of _ILCompareRelIDs@16 @ 0x69CB31FB
 * Callers:
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B137B0 (-CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B48D20 (-CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B62BA0 (-CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B687D0 (-CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69CBA5C0 (-CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CC9050 (-Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __fastcall ILCompareRelIDs(void *a1, unsigned __int16 *a2, unsigned __int16 *a3, int a4)
{
  int v5; // ebx
  _WORD *v6; // ecx
  _WORD *v7; // edx
  int v8; // edi
  BOOL v9; // edi
  _WORD *v11; // [esp+Ch] [ebp-14h]
  _WORD *v12; // [esp+10h] [ebp-10h]
  void *v13; // [esp+14h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF
  void *v15; // [esp+1Ch] [ebp-4h] BYREF

  v15 = a1;
  v5 = 0;
  v6 = (unsigned __int16 *)((char *)a3 + *a3);
  v7 = (unsigned __int16 *)((char *)a2 + *a2);
  v12 = v6;
  v11 = v7;
  if ( v7 && *v7 )
  {
    if ( v6 && *v6 )
    {
      v8 = SHILCloneFirst(a2, (int *)&pv);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD, GUID *, void **))(*(_DWORD *)v15 + 20))(
               *(_DWORD *)(*(_DWORD *)v15 + 20),
               v15,
               pv,
               0,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &v15);
        if ( v8 >= 0 )
        {
          if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v15)(
                 **(_DWORD **)v15,
                 v15,
                 &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v13) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
            v5 = a4;
          }
          v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _WORD *, _WORD *))(*(_DWORD *)v15 + 28))(
                 *(_DWORD *)(*(_DWORD *)v15 + 28),
                 v15,
                 v5 & 0xFFFF0000,
                 v11,
                 v12);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v9 = !v6 || !*v6;
    return v9 ? 0 : 0xFFFF;
  }
  return v8;
}
