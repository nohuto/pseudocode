/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800717EC
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180054EAC (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180071698 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     _lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator() @ 0x1801FE388 (_lambda_68ffe3b20548a539a11badc5d69d7cbf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18006D4A4 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x1800719E8 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BB018 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800CAEAC (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z @ 0x1801FD368 (--$_BindCtx_SetValue@K@@YAJPEAUIBindCtx@@PEBGK@Z.c)
 *     ApplyDefaultExts @ 0x1801FE71C (ApplyDefaultExts.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180200CA4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@QEAA.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall CShellExecute::CreateParsingBindCtx(__int64 a1, __int64 *a2, int a3)
{
  const WCHAR **v6; // r12
  const WCHAR *v7; // rdi
  UINT nScheme; // r15d
  LPWSTR ExtensionW; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  bool v16; // zf
  unsigned __int64 v17; // rsi
  WCHAR *v18; // rbx
  WCHAR *v19; // rdx
  HANDLE CurrentProcess; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct IBindCtx *v22; // [rsp+38h] [rbp-C8h] BYREF
  PARSEDURLW ppu; // [rsp+40h] [rbp-C0h] BYREF
  struct _WIN32_FIND_DATAW v24; // [rsp+70h] [rbp-90h] BYREF

  v22 = 0LL;
  *a2 = 0LL;
  v6 = (const WCHAR **)(a1 + 248);
  v7 = &pszStart;
  if ( *(_QWORD *)(a1 + 248) )
    v7 = *v6;
  if ( v7 && (ppu.cbSize = 40, ParseURLW(v7, &ppu) >= 0) )
    nScheme = ppu.nScheme;
  else
    nScheme = -1;
  if ( !a3 && !*(_DWORD *)(a1 + 192) && !*(_DWORD *)(a1 + 188) && !PathIsRootW(v7) && (unsigned int)PathIsAbsolute(v7) )
  {
    ExtensionW = PathFindExtensionW(v7);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v7[v11] );
    if ( v7[v11 - 1] != 92 || (v16 = !PathIsRelativeW(v7), v12 = 1, !v16) )
      v12 = 0;
    if ( *ExtensionW || v12 )
    {
      if ( (int)GetFindDataForPath(v7, 1LL, &v24) >= 0 )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
        _CreateFileSysBindCtx(0LL, &v24, &v22);
      }
    }
    else
    {
      do
        ++v10;
      while ( v7[v10] );
      v17 = v10 + 5;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        0LL,
        v17);
      v18 = (WCHAR *)pv;
      if ( pv )
      {
        StringCchCopyW((unsigned __int16 *)pv, v17, v7);
        if ( (unsigned int)ApplyDefaultExts(v18) )
        {
          v19 = v18;
          v18 = 0LL;
          pv = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v6,
            v19);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
          _CreateFileSysBindCtx(0LL, &v24, &v22);
        }
      }
      if ( v18 )
        CoTaskMemFree(v18);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a2);
  BindCtx_RegisterObjectParams(v22, (const struct BINDCTX_PARAM *)&off_1805AFAD0, 3u, (struct IBindCtx **)a2);
  if ( nScheme == 2 || nScheme == 11 )
  {
    LODWORD(pv) = 0;
    CurrentProcess = GetCurrentProcess();
    if ( (int)AssocShouldProcessUseAppToAppLaunching(CurrentProcess, &pv) >= 0 && (_DWORD)pv )
      _BindCtx_SetValue<unsigned long>(*a2);
    else
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::GetImpl'::`2'::impl,
        0LL);
  }
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>((struct IBindCtx *)*a2, v13, v14, (LPBC *)&pv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
  return a2;
}
