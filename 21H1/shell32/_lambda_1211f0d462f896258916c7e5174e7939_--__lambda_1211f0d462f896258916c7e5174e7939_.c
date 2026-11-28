/*
 * XREFs of _lambda_1211f0d462f896258916c7e5174e7939_::__lambda_1211f0d462f896258916c7e5174e7939_ @ 0x69994E56
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::_scalar_deleting_destructor_ @ 0x69994F00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___--_scala.c)
 *     ?LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x69ADF0DA (-LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z.c)
 * Callees:
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 */

int __thiscall lambda_1211f0d462f896258916c7e5174e7939_::__lambda_1211f0d462f896258916c7e5174e7939_(int *this)
{
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(this + 1);
  return Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(this);
}
