/*
 * XREFs of ?_ConfirmMyDocsPath@CMyDocsFolder@@AAEJPAUHWND__@@@Z @ 0x69B5438E
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B53CC0 (-CreateViewObject@CMyDocsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CMyDocsFolder::_ConfirmMyDocsPath(CMyDocsFolder *this, HWND a2)
{
  PWSTR *v2; // eax
  HRESULT v3; // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, int, _DWORD *); // edi
  _DWORD *v6; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, _DWORD, _DWORD *); // edi
  _DWORD *v9; // eax
  void *v10; // eax
  LPCWSTR *v11; // edx
  HWND *p_hWnd; // ecx
  BOOL IsNetworkPathW; // eax
  unsigned int v15; // [esp+0h] [ebp-48h]
  const char *v16; // [esp+4h] [ebp-44h]
  int v17; // [esp+8h] [ebp-40h]
  void (__stdcall *v18)(LPVOID); // [esp+10h] [ebp-38h] BYREF
  void (__stdcall *v19)(LPVOID); // [esp+14h] [ebp-34h] BYREF
  HWND hWnd; // [esp+18h] [ebp-30h] BYREF
  LPCWSTR v21; // [esp+1Ch] [ebp-2Ch] BYREF
  LPCWSTR v22; // [esp+20h] [ebp-28h] BYREF
  _DWORD v23[2]; // [esp+24h] [ebp-24h] BYREF
  LPCWSTR pszSrc; // [esp+2Ch] [ebp-1Ch] BYREF
  LPCWSTR lpcTitle; // [esp+30h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+34h] [ebp-14h] BYREF
  int v27; // [esp+44h] [ebp-4h]

  hWnd = a2;
  pszSrc = 0;
  v27 = 0;
  v2 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszSrc);
  v3 = SHGetKnownFolderPath(&FOLDERID_Documents, 0x8000u, 0, v2);
  if ( v3 )
  {
    ppv[0] = 0;
    LOBYTE(v27) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    v3 = SHGetKnownFolderItem(
           &FOLDERID_Documents,
           KF_FLAG_DONT_VERIFY,
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           ppv);
    if ( v3 < 0
      || (v4 = ppv[0],
          v5 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)ppv[0] + 20),
          v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszSrc),
          v3 = v5(v5, v4, -2147123200, v6),
          v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\mydocsfldr.cpp",
        (void *)v3,
        v15,
        v16,
        v17);
LABEL_11:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
      goto LABEL_12;
    }
    v23[1] = 0;
    PathCompactPathExW(0, pszSrc, 0x190u, 0);
    lpcTitle = 0;
    LOBYTE(v27) = 3;
    v7 = ppv[0];
    v8 = *(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)ppv[0] + 20);
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpcTitle);
    v10 = (void *)v8(v8, v7, 0, v9);
    v3 = (HRESULT)v10;
    if ( (int)v10 >= 0 )
    {
      IsNetworkPathW = PathIsNetworkPathW(0);
      _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)(4245 - IsNetworkPathW), lpcTitle, 0x10u, 0, lpcTitle);
      LOBYTE(v27) = 2;
      v3 = -2147023673;
      if ( !lpcTitle )
        goto LABEL_11;
      v22 = lpcTitle;
      v11 = &v22;
      v19 = CoTaskMemFree;
      p_hWnd = (HWND *)&v19;
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\mydocsfldr.cpp", v10, v15, v16, v17);
      LOBYTE(v27) = 2;
      if ( !lpcTitle )
        goto LABEL_11;
      v23[0] = lpcTitle;
      v11 = (LPCWSTR *)v23;
      hWnd = (HWND)CoTaskMemFree;
      p_hWnd = &hWnd;
    }
    wistd::invoke<int (__stdcall *)(void *),void * &>(p_hWnd, v11);
    goto LABEL_11;
  }
LABEL_12:
  v27 = -1;
  if ( pszSrc )
  {
    v21 = pszSrc;
    v18 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v21);
  }
  return v3;
}
