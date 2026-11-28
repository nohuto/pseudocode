/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHBITMAP__@@XZ @ 0x699901E8
 * Callers:
 *     ?_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z @ 0x698A5A5E (-_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AAEJAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C43F62 (-CombineThumbnails@CFolderThumbnail@@AAEJAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z @ 0x69C45955 (-_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D07435 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z @ 0x69D0A03D (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHBITMAP__@@@Z @ 0x69AA1407 (-close_reset@-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@@YGH0@ZU-$integral_constan.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
