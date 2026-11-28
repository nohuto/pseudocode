/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x101A1443
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490 (-Execute@PackagedApplicationExecuteCommand@@UAGJXZ.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z @ 0x1024C5A7 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z.c)
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x103311CD (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z @ 0x10331944 (-GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 */

void __thiscall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        void ***this)
{
  void **v1; // esi
  void **v2; // edi

  if ( *((_BYTE *)this + 8) )
  {
    v1 = *this;
    v2 = this[1];
    if ( **this )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v1);
    *v1 = v2;
  }
}
