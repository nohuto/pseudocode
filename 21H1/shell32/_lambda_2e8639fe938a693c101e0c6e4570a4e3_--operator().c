/*
 * XREFs of _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE (-_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QAE@XZ @ 0x69A3744D (--1StateRepositoryFileTypeAssocReader@@QAE@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A392C4 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z @ 0x69A71E3D (-Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z @ 0x69A721C9 (-QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z.c)
 */

void *__thiscall lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator()(IBindCtx *this)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int (__thiscall *v2)(_DWORD, HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), int, _DWORD, unsigned __int16 **); // edi
  void *v3; // eax
  void *v4; // esi
  IBindCtx *v5; // edi
  const WCHAR *not_null; // eax
  const unsigned __int16 *ExtensionW; // eax
  const WCHAR **p_RevokeObjectParam; // ecx
  const WCHAR *v9; // eax
  bool v10; // bl
  unsigned int v12; // [esp+0h] [ebp-48h]
  const char *v13; // [esp+4h] [ebp-44h]
  int v14; // [esp+8h] [ebp-40h]
  IBindCtx_vtbl *v15; // [esp+10h] [ebp-38h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-34h] BYREF
  char v17; // [esp+18h] [ebp-30h]
  _DWORD v18[2]; // [esp+1Ch] [ebp-2Ch] BYREF
  unsigned __int16 *v19; // [esp+24h] [ebp-24h] BYREF
  int v20; // [esp+28h] [ebp-20h]
  int v21; // [esp+2Ch] [ebp-1Ch]
  IBindCtx *pbc; // [esp+30h] [ebp-18h] BYREF
  bool v23; // [esp+37h] [ebp-11h] BYREF
  int v24; // [esp+44h] [ebp-4h]

  pbc = this;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v24 = 0;
  QueryInterface = this->QueryInterface;
  v2 = *(int (__thiscall **)(_DWORD, HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), int, _DWORD, unsigned __int16 **))(*(_DWORD *)QueryInterface + 12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  v20 = -1;
  v21 = -1;
  v3 = (void *)v2(v2, QueryInterface, 458756, 0, &v19);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = pbc;
    not_null = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)&pbc[1].__vftable[2].EnumObjectParam);
    ExtensionW = PathFindExtensionW(not_null);
    v18[0] = 0;
    v18[1] = 0;
    LOBYTE(v24) = 2;
    v4 = (void *)StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)v18, v19, ExtensionW);
    if ( (int)v4 >= 0
      && (v23 = 0,
          v4 = (void *)StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(
                         (StateRepositoryFileTypeAssocReader *)v18,
                         &v23),
          (int)v4 >= 0) )
    {
      if ( v23 )
      {
        CShellExecute::CreateParsingBindCtx((const WCHAR *)v5[1].__vftable, (struct BINDCTX_PARAM *)&pbc, 1);
        LOBYTE(v24) = 5;
        p_RevokeObjectParam = (const WCHAR **)&v5[1].__vftable[2].RevokeObjectParam;
        v15 = v5[2].__vftable;
        ppidl = 0;
        v17 = 1;
        v9 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null(p_RevokeObjectParam);
        v10 = SHParseDisplayName(v9, pbc, &ppidl, 0, 0) >= 0;
        wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&v15);
        if ( v10 )
        {
          v5[3].QueryInterface = v5[2].QueryInterface;
          QueryPerformanceCounter((LARGE_INTEGER *)v5[4].__vftable);
          FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
            *(union _LARGE_INTEGER *)&v5[5].QueryInterface,
            *(union _LARGE_INTEGER *)&v5[4].QueryInterface,
            v12);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pbc);
      }
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        v4,
        v12,
        v13,
        v14);
    }
    StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      v3,
      v12,
      v13,
      v14);
  }
  v24 = 6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  return v4;
}
