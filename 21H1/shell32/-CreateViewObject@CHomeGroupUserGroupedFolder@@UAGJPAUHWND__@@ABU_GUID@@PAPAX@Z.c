/*
 * XREFs of ?CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C46980
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C48CBA (-_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShellFolderViewCB@@ABU_GUID@@PAPAX@Z @ 0x69C497F6 (-s_CreateInstance@CHomeGroupUserGroupedViewCB@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShel.c)
 */

HRESULT __stdcall CHomeGroupUserGroupedFolder::CreateViewObject(
        CHomeGroupUserGroupedFolder *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Instance; // edi
  int v5; // ecx
  struct IUnknown *v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, HWND, const struct _GUID *, void **); // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-38h]
  const struct _GUID *v10; // [esp+0h] [ebp-38h]
  const struct _GUID *v11; // [esp+4h] [ebp-34h]
  struct _GUID *v12; // [esp+4h] [ebp-34h]
  struct IShellFolderViewCB *v13; // [esp+20h] [ebp-18h] BYREF
  SFV_CREATE pcsfv; // [esp+24h] [ebp-14h] BYREF

  *a4 = 0;
  Instance = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 12));
  if ( Instance >= 0 )
  {
    if ( !IsEqualGUID(v9, v11) || *((_DWORD *)this + 15) == 1 )
    {
      if ( !IsEqualGUID(v10, v12) || *((_DWORD *)this + 15) == 1 )
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, const struct _GUID *, void **))(**((_DWORD **)this + 14) + 32);
        return v7(v7, *((_DWORD *)this + 14), a2, a3, a4);
      }
      Instance = CHomeGroupUserGroupedFolder::_ConvertItem(
                   (CHomeGroupUserGroupedFolder *)((char *)this - 12),
                   FEM_NAVIGATION,
                   0,
                   0,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v13);
      if ( Instance >= 0 )
      {
        Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), struct IShellFolderViewCB *, _DWORD, const GUID *, const struct _GUID *, void **))v13->lpVtbl[3].MessageSFVCB)(
                     v13->lpVtbl[3].MessageSFVCB,
                     v13,
                     0,
                     &BHID_SFViewObject,
                     a3,
                     a4);
LABEL_11:
        ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), struct IShellFolderViewCB *))v13->lpVtbl[2].MessageSFVCB)(
          v13->lpVtbl[2].MessageSFVCB,
          v13);
      }
    }
    else
    {
      v5 = *((_DWORD *)this + 14);
      memset(&pcsfv.pshf, 0, 12);
      pcsfv.cbSize = 16;
      Instance = (*(int (__thiscall **)(_DWORD, int, HWND, GUID *, struct IShellFolderViewCB **))(*(_DWORD *)v5 + 32))(
                   *(_DWORD *)(*(_DWORD *)v5 + 32),
                   v5,
                   a2,
                   &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = CHomeGroupUserGroupedViewCB::s_CreateInstance(
                     v13,
                     v6,
                     (struct IShellFolderViewCB *)&pcsfv.psfvcb,
                     v10,
                     (void **)v12);
        if ( Instance >= 0 )
        {
          QISearch(
            (char *)this - 12,
            &`CHomeGroupUserGroupedFolder::QueryInterface'::`2'::qit,
            &_GUID_000214e6_0000_0000_c000_000000000046,
            (void **)&pcsfv.pshf);
          Instance = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
          SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.pshf);
          SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.psfvcb);
        }
        goto LABEL_11;
      }
    }
  }
  return Instance;
}
