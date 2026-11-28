/*
 * XREFs of ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@@Z @ 0x69C492BF
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIEnumIDList@@@Z @ 0x69C46C00 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_GetFolderEnumMode@@YGJPAUIUnknown@@PAW4FOLDER_ENUM_MODE@@@Z @ 0x69B4A099 (-IUnknown_GetFolderEnumMode@@YGJPAUIUnknown@@PAW4FOLDER_ENUM_MODE@@@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 *     ?s_CreateInstance@CDelegateEnum@@SGJPAUIShellFolder@@PAUIEnumIDList@@0ABU_GUID@@PAPAX@Z @ 0x69C496FD (-s_CreateInstance@CDelegateEnum@@SGJPAUIShellFolder@@PAUIEnumIDList@@0ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CHomeGroupUserGroupedFolder::_EnumDelegate@<eax>(
        struct _GUID *this@<ecx>,
        int a2@<esi>,
        HWND a3,
        unsigned int a4,
        const ITEMIDLIST *a5,
        struct IEnumIDList **a6)
{
  HRESULT Instance; // edi
  const ITEMIDLIST *v8; // ecx
  IShellFolder *v9; // ebx
  struct IEnumIDList *v10; // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-2Ch]
  void **v13; // [esp+4h] [ebp-28h]
  void *v14; // [esp+10h] [ebp-1Ch] BYREF
  void *ppvItem; // [esp+14h] [ebp-18h] BYREF
  void *v16; // [esp+18h] [ebp-14h] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-10h] BYREF
  void *v18; // [esp+20h] [ebp-Ch] BYREF
  int v19; // [esp+24h] [ebp-8h] BYREF

  pidl = a5;
  *a6 = 0;
  Instance = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder(this, a2);
  if ( Instance >= 0 )
  {
    Instance = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))&this[4].Data2)(
                 ***(_DWORD ***)&this[4].Data2,
                 *(_DWORD *)&this[4].Data2,
                 &_GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
                 &v14);
    if ( Instance >= 0 )
    {
      v8 = *(const ITEMIDLIST **)&this[3].Data4[4];
      v9 = this != 0 ? (IShellFolder *)&this->Data4[4] : 0;
      Instance = SHCreateItemWithParent(v8, v9, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, void *, GUID *, _DWORD, LPCITEMIDLIST *, int))(*(_DWORD *)v14 + 12))(
                     *(_DWORD *)(*(_DWORD *)v14 + 12),
                     v14,
                     ppvItem,
                     &GUID_NULL,
                     0,
                     &pidl,
                     a2);
        if ( Instance >= 0 )
        {
          if ( GetParentAndChildIDListFromItem(pidl, (int)&_GUID_000214e6_0000_0000_c000_000000000046, &v18, 0) >= 0 )
          {
            if ( IUnknown_GetFolderEnumMode((_DWORD **)v18, &v19) >= 0 && v19 == 1 )
            {
              Instance = (*(int (__thiscall **)(_DWORD, void *, HWND, unsigned int, void **))(*(_DWORD *)v18 + 16))(
                           *(_DWORD *)(*(_DWORD *)v18 + 16),
                           v18,
                           a3,
                           a4,
                           &v16);
              if ( !Instance )
              {
                Instance = CDelegateEnum::s_CreateInstance(v9, v10, (struct IShellFolder *)a6, v12, v13);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
          }
          (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
            *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
            pidl);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
  }
  return Instance;
}
