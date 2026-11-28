/*
 * XREFs of ?GetDriveTypeFromIDList@CChangeNotify@@AAEIPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699123E2
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6991226D (-_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

UINT __thiscall CChangeNotify::GetDriveTypeFromIDList(CChangeNotify *this, const ITEMIDLIST *pidl)
{
  UINT DriveTypeW; // ebx
  _DWORD *v3; // edi
  int v4; // edi
  size_t v6; // [esp-4h] [ebp-30h]
  void (__stdcall *v7)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  void *ppv; // [esp+14h] [ebp-18h] BYREF
  PWSTR pszPath[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  DriveTypeW = 0;
  pszPath[0] = 0;
  v10 = 0;
  v3 = (_DWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
  *v3 = 0;
  if ( SHCreateItemFromIDList(pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           -2147123200,
           v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( v4 >= 0 )
    {
      LODWORD(v6) = wcslen(pszPath[0]) + 1;
      if ( PathCchStripToRoot(pszPath[0], v6) >= 0 )
        DriveTypeW = GetDriveTypeW(pszPath[0]);
    }
  }
  v10 = -1;
  if ( pszPath[0] )
  {
    ppv = pszPath[0];
    v7 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &ppv);
  }
  return DriveTypeW;
}
