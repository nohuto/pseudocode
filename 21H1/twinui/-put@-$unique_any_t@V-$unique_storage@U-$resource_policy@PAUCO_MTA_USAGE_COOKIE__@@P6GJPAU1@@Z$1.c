/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUCO_MTA_USAGE_COOKIE__@@P6GJPAU1@@Z$1?CoDecrementMTAUsage@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUCO_MTA_USAGE_COOKIE__@@XZ @ 0x101440D8
 * Callers:
 *     ?RuntimeClassInitialize@?$EventInvocationContext@$00@details@wil@@QAEJXZ @ 0x102CEF04 (-RuntimeClassInitialize@-$EventInvocationContext@$00@details@wil@@QAEJXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUCO_MTA_USAGE_COOKIE__@@P6GJPAU1@@Z$1?CoDecrementMTAUsage@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUCO_MTA_USAGE_COOKIE__@@@Z @ 0x102D61B6 (-close_reset@-$resource_policy@PAUCO_MTA_USAGE_COOKIE__@@P6GJPAU1@@Z$1-CoDecrementMTAUsage@@YGJ0.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<CO_MTA_USAGE_COOKIE__ *,long (__stdcall *)(CO_MTA_USAGE_COOKIE__ *),&long CoDecrementMTAUsage(CO_MTA_USAGE_COOKIE__ *),wistd::integral_constant<unsigned int,0>,CO_MTA_USAGE_COOKIE__ *,CO_MTA_USAGE_COOKIE__ *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<CO_MTA_USAGE_COOKIE__ *,long (__stdcall *)(CO_MTA_USAGE_COOKIE__ *),&long CoDecrementMTAUsage(CO_MTA_USAGE_COOKIE__ *),wistd::integral_constant<unsigned int,0>,CO_MTA_USAGE_COOKIE__ *,CO_MTA_USAGE_COOKIE__ *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
