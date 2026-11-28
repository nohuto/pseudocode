/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A90B
 * Callers:
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YGJPAUIDataObject@@PAUIDropTarget@@@Z @ 0x69A770CB (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YGJPAUIDataObject@@PAUIDropTarget@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x69A78386 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-FreeProcessHeap@details@wil@@YGX0@ZU-$integral_con.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
