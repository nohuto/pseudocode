/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_STORAGE_DEVICE_DESCRIPTOR@@XZ @ 0x699968D8
 * Callers:
 *     ?GetBusType@@YGJPAXPAW4_STORAGE_BUS_TYPE@@@Z @ 0x69B56397 (-GetBusType@@YGJPAXPAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 *     ?IsLocalSystem@@YG_NPBG@Z @ 0x69CC4BF5 (-IsLocalSystem@@YG_NPBG@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_STORAGE_DEVICE_DESCRIPTOR@@@Z @ 0x69A742C3 (-close_reset@-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
