/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE (-_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AAE?AW4TRYRESULT@@H@Z @ 0x699748BB (-ParseOrValidateTargetIdList@CShellExecute@@AAE-AW4TRYRESULT@@H@Z.c)
 *     _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7 (_lambda_2e8639fe938a693c101e0c6e4570a4e3_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z @ 0x69911284 (--$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?PathIsAbsolute@@YGHPBG@Z @ 0x699603A1 (-PathIsAbsolute@@YGHPBG@Z.c)
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 *     ?BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z @ 0x69974C64 (-BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69984A8B (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@QAEX.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_BindCtx_SetValue@K@@YGJPAUIBindCtx@@PBGK@Z @ 0x69A3714E (--$_BindCtx_SetValue@K@@YGJPAUIBindCtx@@PBGK@Z.c)
 *     ApplyDefaultExts @ 0x69A375D1 (ApplyDefaultExts.c)
 */

struct BINDCTX_PARAM *__thiscall CShellExecute::CreateParsingBindCtx(
        const WCHAR *this,
        struct BINDCTX_PARAM *a2,
        int a3)
{
  WCHAR *v4; // edi
  LPWSTR ExtensionW; // eax
  WCHAR *v6; // ecx
  LPWSTR v7; // esi
  __int16 v8; // ax
  bool v9; // al
  const WCHAR *v10; // esi
  int v11; // ecx
  void (__stdcall *v12)(LPVOID); // eax
  void *v13; // ecx
  HANDLE CurrentProcess; // eax
  int v15; // ecx
  const struct _WIN32_FIND_DATAW *v17; // [esp+0h] [ebp-2A8h]
  struct IBindCtx **v18; // [esp+4h] [ebp-2A4h]
  void (__stdcall *v19)(LPVOID); // [esp+18h] [ebp-290h] BYREF
  LPBC ppbc; // [esp+1Ch] [ebp-28Ch] BYREF
  const WCHAR *v21; // [esp+20h] [ebp-288h] BYREF
  struct _WIN32_FIND_DATAW v22; // [esp+24h] [ebp-284h] BYREF
  struct IBindCtx v23; // [esp+28Ch] [ebp-1Ch] BYREF
  LPCWSTR pszPath[5]; // [esp+290h] [ebp-18h] BYREF
  int v25; // [esp+2A4h] [ebp-4h]

  v21 = this;
  pszPath[0] = 0;
  v23.__vftable = 0;
  v25 = 1;
  *(_DWORD *)a2 = 0;
  v4 = (WCHAR *)*((_DWORD *)this + 37);
  if ( !v4 )
    v4 = (WCHAR *)&pszSubIdList;
  ppbc = (LPBC)GetUrlSchemeW(v4);
  if ( !a3 && !*((_DWORD *)this + 27) && !*((_DWORD *)this + 26) && !PathIsRootW(v4) && PathIsAbsolute((int)v4) )
  {
    ExtensionW = PathFindExtensionW(v4);
    v6 = v4;
    v7 = ExtensionW;
    do
      v8 = *v6++;
    while ( v8 != LOWORD(pszPath[0]) );
    v9 = v4[v6 - (v4 + 1) - 1] == 92 && !PathIsRelativeW(v4);
    if ( *v7 || v9 )
    {
      if ( (int)GetFindDataForPath(v4, 1, &v22) >= 0 )
      {
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v23);
        _CreateFileSysBindCtx(&v22, 0, (LPBC *)&v23, v17, v18);
      }
    }
    else
    {
      v19 = (void (__stdcall *)(LPVOID))(wcslen(v4) + 5);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        pszPath,
        0,
        (unsigned int)v19);
      LOBYTE(v25) = 2;
      v10 = pszPath[0];
      if ( pszPath[0] )
      {
        StringCchCopyW((int)v19, (char *)pszPath[0], v4, (unsigned int)v17, (const unsigned __int16 *)v18);
        if ( ApplyDefaultExts(v10, v11, &v22.ftLastWriteTime.dwHighDateTime) )
        {
          v12 = (void (__stdcall *)(LPVOID))v10;
          v10 = 0;
          v19 = v12;
          pszPath[0] = 0;
          v13 = (void *)*((_DWORD *)v21 + 37);
          if ( v13 )
          {
            wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v13);
            v12 = v19;
          }
          *((_DWORD *)v21 + 37) = v12;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v23);
          _CreateFileSysBindCtx(
            (const struct _WIN32_FIND_DATAW *)&v22.ftLastWriteTime.dwHighDateTime,
            0,
            (LPBC *)&v23,
            v17,
            v18);
        }
      }
      LOBYTE(v25) = 1;
      if ( v10 )
      {
        v21 = v10;
        v19 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v21);
      }
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)a2);
  BindCtx_RegisterObjectParams((struct IBindCtx *)3, a2, (unsigned int)v17, v18);
  if ( ppbc == (LPBC)2 || ppbc == (LPBC)11 )
  {
    pszPath[0] = 0;
    CurrentProcess = GetCurrentProcess();
    if ( (int)AssocShouldProcessUseAppToAppLaunching(CurrentProcess, pszPath) >= 0 && pszPath[0] )
      _BindCtx_SetValue<unsigned long>(*(void **)a2, v15);
    else
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::ReportUsage(0, v15, v15);
  }
  if ( *(_DWORD *)a2 && _CreatePropertyBagBindCtx<unsigned long>(*(IBindCtx **)a2, *(_DWORD *)a2, &ppbc) >= 0 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v23);
  return a2;
}
