/*
 * XREFs of ?_ReplaceDesktopShellItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A9F22C
 * Callers:
 *     ?GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A98CF7 (-GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall _ReplaceDesktopShellItem(IUnknown *a1, void **a2)
{
  HRESULT v3; // esi
  LPITEMIDLIST v4; // eax
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v4 = ppidl;
    if ( ppidl && ppidl->mkid.cb )
    {
      v3 = -2147467259;
    }
    else
    {
      v3 = SHGetKnownFolderItem(&FOLDERID_Desktop, KF_FLAG_NO_ALIAS, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
      v4 = ppidl;
    }
    CoTaskMemFree(v4);
  }
  return v3;
}
