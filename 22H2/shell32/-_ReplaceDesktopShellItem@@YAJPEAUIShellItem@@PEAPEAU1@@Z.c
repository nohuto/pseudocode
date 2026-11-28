/*
 * XREFs of ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180007C30
 * Callers:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180007B34 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _ReplaceDesktopShellItem(IUnknown *a1, struct IShellItem **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  HRESULT v6; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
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
      v6 = SHGetKnownFolderItem(
             &FOLDERID_Desktop,
             KF_FLAG_NO_ALIAS,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)a2);
      v4 = ppidl;
      v3 = v6;
    }
    CoTaskMemFree(v4);
  }
  return (unsigned int)v3;
}
