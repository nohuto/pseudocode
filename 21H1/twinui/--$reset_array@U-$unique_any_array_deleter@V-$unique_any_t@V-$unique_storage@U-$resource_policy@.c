/*
 * XREFs of ??$reset_array@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@?$unique_any_array_ptr@PAGU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@AAEXABU?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@1@@Z @ 0x1026AE78
 * Callers:
 *     ?reset@?$unique_any_array_ptr@PAGU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@@wil@@QAEXXZ @ 0x10277ED4 (-reset@-$unique_any_array_ptr@PAGU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil@@U-$u.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 */

void __thiscall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::reset_array<wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        void ***this,
        int a2)
{
  void **v2; // esi
  int v3; // edi
  unsigned int v4; // ebx

  v2 = *this;
  v3 = 0;
  v4 = &v2[(_DWORD)this[1]] >= v2 ? (unsigned int)(4 * (_DWORD)this[1]) >> 2 : 0;
  if ( v4 )
  {
    do
    {
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v2);
      ++v3;
      ++v2;
    }
    while ( v3 != v4 );
  }
}
