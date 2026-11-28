/*
 * XREFs of _GetFileDescription@12 @ 0x69A64A6F
 * Callers:
 *     ?SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F379 (-SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z.c)
 * Callees:
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetVersionKey@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x69987CFA (-GetVersionKey@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMe.c)
 */

int __fastcall GetFileDescription(int a1, int a2, int a3)
{
  int v5; // esi
  int v7; // [esp+Ch] [ebp-8h] BYREF

  GetVersionKey(&v7, a2);
  v5 = SHGetFileDescriptionW(a1, v7, 0, a2, a3);
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v7);
  return v5;
}
