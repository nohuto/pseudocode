/*
 * XREFs of ?ParseOrValidateTargetIdList@CShellExecute@@AAE?AW4TRYRESULT@@H@Z @ 0x699748BB
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x69974580 (-QualifyFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     ?_ReportHresult@CShellExecute@@AAEHJ@Z @ 0x69974805 (-_ReportHresult@CShellExecute@@AAEHJ@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?FailForceReturn@@YGHJ@Z @ 0x699750AF (-FailForceReturn@@YGHJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

int __thiscall CShellExecute::ParseOrValidateTargetIdList(int this, int a2)
{
  int v3; // ebx
  LPITEMIDLIST *v4; // edi
  IBindCtx *v5; // eax
  _DWORD *v6; // ecx
  const WCHAR *v7; // ecx
  int v8; // edx
  int v9; // ecx
  IBindCtx *v10; // eax
  PWSTR *v11; // eax
  void *v12; // ecx
  unsigned int v14; // [esp+0h] [ebp-1Ch]
  unsigned int *v15; // [esp+4h] [ebp-18h]
  IBindCtx *pbc; // [esp+14h] [ebp-8h] BYREF

  v3 = 2;
  v4 = (LPITEMIDLIST *)(this + 40);
  v5 = *(IBindCtx **)(this + 40);
  v6 = (_DWORD *)(this + 148);
  pbc = v5;
  if ( v5 )
  {
    *(_DWORD *)(this + 44) = 1078034432;
    if ( *v6 )
    {
      v10 = (IBindCtx *)SHGetNameAndFlagsW(0, (const ITEMIDLIST *)pbc, 0, 0, (unsigned __int16 *)(this + 44), v14, v15);
    }
    else
    {
      v11 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v6);
      if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(this + 40), SIGDN_DESKTOPABSOLUTEPARSING, v11) < 0 )
        goto LABEL_23;
      v10 = (IBindCtx *)SHGetNameAndFlagsW(
                          0,
                          *(const ITEMIDLIST **)(this + 40),
                          0,
                          0,
                          (unsigned __int16 *)(this + 44),
                          v14,
                          v15);
      pbc = v10;
      if ( (int)v10 < 0 )
        goto LABEL_23;
      if ( (*(_DWORD *)(this + 44) & 0x400000) == 0 )
      {
        v12 = *(void **)(this + 148);
        if ( v12 )
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v12);
        v10 = pbc;
        *(_DWORD *)(this + 148) = 0;
      }
    }
    if ( (int)v10 >= 0 )
      return v3;
LABEL_23:
    *(_DWORD *)(this + 44) = 0;
    return v3;
  }
  CShellExecute::CreateParsingBindCtx((struct BINDCTX_PARAM *)&pbc, a2);
  v7 = *(const WCHAR **)(this + 148);
  if ( !v7 )
    v7 = &pszSubIdList;
  if ( SHParseDisplayName(v7, pbc, v4, 0x40418000u, (SFGAOF *)(this + 44)) >= 0 )
    goto LABEL_13;
  if ( *(_DWORD *)(this + 108) || a2 && *(_DWORD *)(this + 112) )
    goto LABEL_11;
  if ( FailForceReturn(v14) )
  {
    CShellExecute::_ReportHresult((CShellExecute *)this, v9);
LABEL_12:
    v3 = 0;
    goto LABEL_13;
  }
  if ( v8 )
  {
LABEL_11:
    *(_DWORD *)(this + 124) = 1;
    *(_DWORD *)(this + 92) = 2;
    goto LABEL_12;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pbc);
  return v3;
}
