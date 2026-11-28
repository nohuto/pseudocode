/*
 * XREFs of ?_ProcessDestinationFolder@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG@Z @ 0x69BA0688
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG3@Z @ 0x69BA0406 (-_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPA.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CTaskbandPin::_ProcessDestinationFolder(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        const ITEMIDLIST *pidl,
        unsigned int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6)
{
  int *v6; // esi
  HRESULT v7; // edi
  BOOL v10; // [esp+14h] [ebp-10h]
  void *ppv; // [esp+18h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-8h] BYREF

  v6 = (int *)a5;
  if ( a6 )
    *a6 = 0;
  if ( a5 )
    *a5 = 0;
  v7 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v7 >= 0 )
  {
    v7 = DetermineFolderDestinationParentAppID(a2, ppv, a5, a6, 0);
    if ( v7 >= 0 && SHWindowsPolicy(POLID_NoPinningToTaskbar) )
    {
      v7 = SHGetIDListFromObject((IUnknown *)*a5, &ppidl);
      if ( v7 < 0 )
      {
LABEL_11:
        SafeRelease<IBrowserProgressSessionProvider>(v6);
        if ( a6 )
        {
          CoTaskMemFree(*a6);
          *a6 = 0;
        }
        v7 = -2147024891;
        goto LABEL_14;
      }
      v10 = (*(int (__thiscall **)(_DWORD, char *, LPITEMIDLIST))(*((_DWORD *)this + 2) + 36))(
              *(_DWORD *)(*((_DWORD *)this + 2) + 36),
              (char *)this + 8,
              ppidl) == 0;
      CoTaskMemFree(ppidl);
      if ( !v10 )
      {
        v6 = (int *)a5;
        goto LABEL_11;
      }
    }
LABEL_14:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
