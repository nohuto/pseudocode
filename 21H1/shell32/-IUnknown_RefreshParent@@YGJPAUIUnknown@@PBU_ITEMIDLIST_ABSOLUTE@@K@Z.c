/*
 * XREFs of ?IUnknown_RefreshParent@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69CE2F95
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IAEXXZ @ 0x69CE549F (-_OnShowComplete@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge IUnknown_RefreshParent@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned int a5)
{
  HRESULT v6; // ebx
  ITEMIDLIST *v7; // eax
  ITEMIDLIST *v8; // edi
  unsigned int v10[12]; // [esp+10h] [ebp-3Ch] BYREF
  void *ppvOut; // [esp+40h] [ebp-Ch] BYREF

  v6 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_SMenuBandParent,
         &_GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v7 = ILClone(a1);
    v8 = v7;
    if ( v7 )
    {
      ILRemoveLastID(v7);
      v10[0] = 1;
      v10[8] = (unsigned int)v8;
      v10[9] = (unsigned int)ILFindLastID(a1);
      v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, struct IUnknown *))(*(_DWORD *)ppvOut + 36))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 36),
             ppvOut,
             v10,
             a3);
      CoTaskMemFree(v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v6;
}
