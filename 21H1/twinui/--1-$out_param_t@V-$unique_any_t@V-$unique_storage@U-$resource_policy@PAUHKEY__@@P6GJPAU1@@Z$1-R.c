/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x102141B8
 * Callers:
 *     ??R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ @ 0x1014606B (--R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ.c)
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 *     ?TryCheckAndOpenRestrictionKey@@YGJPAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG3PAPAU1@@Z @ 0x10339A15 (-TryCheckAndOpenRestrictionKey@@YGJPAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrict.c)
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x10339CCE (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x101C8AA3 (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 */

void __thiscall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
        void ***this)
{
  void **v1; // esi
  void **v2; // edi

  if ( *((_BYTE *)this + 8) )
  {
    v1 = *this;
    v2 = this[1];
    if ( **this )
      wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(*v1);
    *v1 = v2;
  }
}
