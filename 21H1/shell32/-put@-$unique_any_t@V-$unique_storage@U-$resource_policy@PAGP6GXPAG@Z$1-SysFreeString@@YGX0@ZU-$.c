/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAG@Z$1?SysFreeString@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998971B
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 *     ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x69CC3DB9 (-GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAG@Z$1?SysFreeString@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x69A71438 (-close_reset@-$resource_policy@PAGP6GXPAG@Z$1-SysFreeString@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
