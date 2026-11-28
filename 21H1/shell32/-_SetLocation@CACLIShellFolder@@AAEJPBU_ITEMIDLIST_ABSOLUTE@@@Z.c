/*
 * XREFs of ?_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55518
 * Callers:
 *     ?Expand@CACLIShellFolder@@UAGJPBG@Z @ 0x69B54D30 (-Expand@CACLIShellFolder@@UAGJPBG@Z.c)
 *     ?Reset@CACLIShellFolder@@UAGJXZ @ 0x69B55020 (-Reset@CACLIShellFolder@@UAGJXZ.c)
 *     ?_TryNextPath@CACLIShellFolder@@AAEJXZ @ 0x69B5565B (-_TryNextPath@CACLIShellFolder@@AAEJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AAEKPAUIShellItem@@@Z @ 0x69B551F0 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AAEKPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CACLIShellFolder::_SetLocation(CACLIShellFolder *this, const ITEMIDLIST *a2)
{
  int *v3; // ebx
  HRESULT v4; // edi
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, _DWORD, int, int *); // edi
  int EnumerationFlagsForItem; // eax
  LPCITEMIDLIST *v9; // [esp+Ch] [ebp-14h]
  int *v10; // [esp+10h] [ebp-10h]
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  v10 = (int *)((char *)this + 32);
  SafeRelease<IFolderFilter>((int *)this + 8);
  v3 = (int *)((char *)this + 36);
  SafeRelease<IBrowserProgressSessionProvider>(v3);
  v4 = -2147024882;
  v9 = (LPCITEMIDLIST *)((char *)this + 40);
  Pidl_Set((volatile __int32 *)this + 10, a2);
  if ( !*((_DWORD *)this + 10) )
    goto LABEL_7;
  v4 = SHCreateItemFromIDList(*v9, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 < 0 )
    goto LABEL_7;
  v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)ppv + 12))(
         *(_DWORD *)(*(_DWORD *)ppv + 12),
         ppv,
         0,
         &BHID_SFObject,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         v3);
  if ( v4 >= 0 )
  {
    v5 = *v3;
    v6 = *(int (__thiscall **)(_DWORD, int, _DWORD, int, int *))(*(_DWORD *)*v3 + 16);
    EnumerationFlagsForItem = CACLIShellFolder::_GetEnumerationFlagsForItem(this, (IUnknown **)ppv);
    v4 = v6(v6, v5, 0, EnumerationFlagsForItem, v10);
    if ( v4 )
      v4 = -2147467259;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( v4 < 0 )
  {
LABEL_7:
    SafeRelease<IFolderFilter>(v10);
    SafeRelease<IBrowserProgressSessionProvider>(v3);
    Pidl_Set((volatile __int32 *)v9, 0);
  }
  return v4;
}
