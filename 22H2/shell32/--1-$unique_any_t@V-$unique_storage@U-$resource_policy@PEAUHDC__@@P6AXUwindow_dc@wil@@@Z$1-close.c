/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18059BF4C
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight_::_1_::dtor$0 @ 0x18059CBC2 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--SetBodyTextHeight_--_1_--dtor$0.c)
 * Callees:
 *     ?close@window_dc@wil@@SAXU12@@Z @ 0x18059D434 (-close@window_dc@wil@@SAXU12@@Z.c)
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned __int64,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned __int64,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>(
        __int128 *a1)
{
  __int64 result; // rax
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)a1 )
  {
    v2 = *a1;
    return wil::window_dc::close(&v2);
  }
  return result;
}
