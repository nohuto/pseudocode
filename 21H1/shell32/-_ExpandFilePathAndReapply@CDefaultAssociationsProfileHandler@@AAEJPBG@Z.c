/*
 * XREFs of ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x699982CF
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140 (-OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z.c)
 * Callees:
 *     ?GetOEMDefaultAssocFilePath@@YGJPAPAG@Z @ 0x698AEADF (-GetOEMDefaultAssocFilePath@@YGJPAPAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ResultFromWin32Count@@YGJII@Z @ 0x69A9B356 (-ResultFromWin32Count@@YGJII@Z.c)
 *     ?AreAppDefaultsRestricted@@YG_NXZ @ 0x69AB7858 (-AreAppDefaultsRestricted@@YG_NXZ.c)
 */

void *__thiscall CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  void *OEMDefaultAssocFilePath; // eax
  void *v3; // esi
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-234h]
  unsigned int v7; // [esp+0h] [ebp-234h]
  const char *v8; // [esp+4h] [ebp-230h]
  const char *v9; // [esp+4h] [ebp-230h]
  int v10; // [esp+8h] [ebp-22Ch]
  IStream *ppstm; // [esp+10h] [ebp-224h] BYREF
  int v12; // [esp+14h] [ebp-220h] BYREF
  int v13; // [esp+18h] [ebp-21Ch] BYREF
  WCHAR Dst[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v15; // [esp+230h] [ebp-4h]

  if ( AreAppDefaultsRestricted() )
  {
    LogAppDefaultInfo(L"AppDefaults-ReapplyUserAssociationsXmll-AppDefaultsRestricted");
    v12 = 0;
    v15 = 0;
    wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
      &v12,
      0);
    OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&v12);
    v3 = OEMDefaultAssocFilePath;
    if ( (int)OEMDefaultAssocFilePath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        OEMDefaultAssocFilePath,
        v6,
        v8,
        v10);
LABEL_7:
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v12);
      return v3;
    }
    v13 = 0;
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v13);
    v3 = (void *)SHCreateStreamOnDllResourceW(v12, 24, L"XML", &v13);
    if ( (int)v3 < 0 || (v3 = (void *)_ReapplyUserAssociationsXml(v13, 6), (int)v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v3,
        v6,
        v8,
        v10);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v13);
      goto LABEL_7;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v13);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v12);
  }
  else
  {
    ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u);
    v5 = (void *)ResultFromWin32Count(v6, (unsigned int)v8);
    v3 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v5,
        v7,
        v9,
        v10);
      return v3;
    }
    ppstm = 0;
    v15 = 2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
    v3 = (void *)SHCreateStreamOnFileW(Dst, 0, &ppstm);
    if ( (int)v3 < 0 || (v3 = (void *)_ReapplyUserAssociationsXml(ppstm, 4), (int)v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v3,
        v7,
        v9,
        v10);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
      return v3;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
  }
  return 0;
}
