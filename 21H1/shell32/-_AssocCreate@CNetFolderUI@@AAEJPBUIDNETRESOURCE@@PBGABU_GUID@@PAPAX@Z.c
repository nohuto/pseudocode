/*
 * XREFs of ?_AssocCreate@CNetFolderUI@@AAEJPBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z @ 0x69C24FA7
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create@CNetAssocList@@SGJPAVCNetFolderUI@@PBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z @ 0x69C23EAD (-Create@CNetAssocList@@SGJPAVCNetFolderUI@@PBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CNetFolderUI::_AssocCreate(
        CNetFolderUI *this,
        const struct IDNETRESOURCE *a2,
        struct CNetFolderUI *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-1Ch]
  void **v8; // [esp+4h] [ebp-18h]
  void *v9; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  *a5 = 0;
  v5 = CNetAssocList::Create(a2, this, a3, this, (const unsigned __int16 *)&v9, v7, v8);
  if ( v5 >= 0 )
  {
    v5 = AssocCreate(CLSID_QueryAssociations, &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             v9);
      if ( v5 >= 0 )
        v5 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))ppv)(**(_DWORD **)ppv, ppv, a4, a5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v5;
}
