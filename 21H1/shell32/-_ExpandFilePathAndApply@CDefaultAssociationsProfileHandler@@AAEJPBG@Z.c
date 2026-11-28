/*
 * XREFs of ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x69BD7E7E
 * Callers:
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD7617 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YGJPAPAG@Z @ 0x698AEADF (-GetOEMDefaultAssocFilePath@@YGJPAPAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z @ 0x69923004 (-CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AreAppDefaultsRestricted@@YG_NXZ @ 0x69AB7858 (-AreAppDefaultsRestricted@@YG_NXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

int __thiscall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *lpSrc)
{
  _DWORD *v2; // eax
  void *OEMDefaultAssocFilePath; // eax
  int v4; // esi
  unsigned int v6; // [esp+0h] [ebp-244h]
  const char *v7; // [esp+4h] [ebp-240h]
  int v8; // [esp+8h] [ebp-23Ch]
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-234h] BYREF
  void (__stdcall *v10)(LPVOID); // [esp+14h] [ebp-230h] BYREF
  int v11; // [esp+18h] [ebp-22Ch] BYREF
  int v12; // [esp+1Ch] [ebp-228h] BYREF
  int v13; // [esp+20h] [ebp-224h] BYREF
  void *v14; // [esp+24h] [ebp-220h] BYREF
  int v15; // [esp+28h] [ebp-21Ch] BYREF
  WCHAR Dst[266]; // [esp+2Ch] [ebp-218h] BYREF
  int v17; // [esp+240h] [ebp-4h]

  if ( !AreAppDefaultsRestricted(this) )
  {
    if ( ExpandEnvironmentStringsW(lpSrc, Dst, 0x104u) - 1 <= 0x103 )
    {
      v14 = 0;
      v17 = 2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
      v4 = CApplicationAssociationRegistration::CreateInstance(&_GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &v14);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, WCHAR *))(*(_DWORD *)v14 + 52))(
               *(_DWORD *)(*(_DWORD *)v14 + 52),
               v14,
               Dst);
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
          return 0;
        }
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (void *)v4,
        v6,
        v7,
        v8);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
    }
    else
    {
      v4 = -2147024774;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (void *)0x8007007A,
        v6,
        v7,
        v8);
    }
    return v4;
  }
  LogAppDefaultInfo(L"AppDefaults-ApplyDefaultAssociationsXml-AppDefaultsRestricted");
  v13 = 0;
  v17 = 0;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(v2);
  v4 = (int)OEMDefaultAssocFilePath;
  if ( (int)OEMDefaultAssocFilePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      OEMDefaultAssocFilePath,
      v6,
      v7,
      v8);
    goto LABEL_7;
  }
  v15 = 0;
  LOBYTE(v17) = 1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15);
  v4 = SHCreateStreamOnDllResourceW(v13, 24, L"XML", &v15);
  if ( v4 < 0 || (v4 = (int)ApplyDefaultAssociationsXml(v15, 0, 6), v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (void *)v4,
      v6,
      v7,
      v8);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15);
LABEL_7:
    v17 = -1;
    if ( v13 )
    {
      v12 = v13;
      v10 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v12);
    }
    return v4;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15);
  v17 = -1;
  if ( v13 )
  {
    v11 = v13;
    v9 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v11);
  }
  return 0;
}
