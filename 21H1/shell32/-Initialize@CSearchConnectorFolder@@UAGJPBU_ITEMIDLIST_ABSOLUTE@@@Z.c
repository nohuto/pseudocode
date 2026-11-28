/*
 * XREFs of ?Initialize@CSearchConnectorFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C9EDA0
 * Callers:
 *     ?InitializeEx@CSearchConnectorFolder@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69C9EE90 (-InitializeEx@CSearchConnectorFolder@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLD.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitializeFromLocation@CSearchConnectorFolder@@AAEJPAUILocationDescription@@@Z @ 0x69C9EEA4 (-_InitializeFromLocation@CSearchConnectorFolder@@AAEJPAUILocationDescription@@@Z.c)
 */

int __stdcall CSearchConnectorFolder::Initialize(CSearchConnectorFolder *this, ITEMIDLIST *pidl)
{
  int v2; // edi
  struct ILocationDescription *v4; // [esp+Ch] [ebp-10h] BYREF
  void *ppv; // [esp+10h] [ebp-Ch] BYREF
  int v6; // [esp+14h] [ebp-8h] BYREF

  v2 = SHILClone((_DWORD *)this + 3, &pidl->mkid.cb, (int)pidl);
  if ( v2 >= 0 )
  {
    v2 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v2 >= 0 )
    {
      v6 = 0x400000;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppv + 24))(
             *(_DWORD *)(*(_DWORD *)ppv + 24),
             ppv,
             0x400000,
             &v6) )
      {
        v2 = -2147467259;
      }
      else
      {
        v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct ILocationDescription **))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               0,
               &BHID_SFObject,
               &_GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
               &v4);
        if ( v2 >= 0 )
        {
          v2 = CSearchConnectorFolder::_InitializeFromLocation((CSearchConnectorFolder *)((char *)this - 16), v4);
          (*(void (__thiscall **)(_DWORD, struct ILocationDescription *))(*(_DWORD *)v4 + 8))(
            *(_DWORD *)(*(_DWORD *)v4 + 8),
            v4);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v2;
}
