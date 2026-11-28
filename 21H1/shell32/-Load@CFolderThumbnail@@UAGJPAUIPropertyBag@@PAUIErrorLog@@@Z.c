/*
 * XREFs of ?Load@CFolderThumbnail@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69C447A0
 * Callers:
 *     ?InitNew@CFolderThumbnail@@UAGJXZ @ 0x69C446D0 (-InitNew@CFolderThumbnail@@UAGJXZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_LoadLogoFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PAPAG@Z @ 0x69C45901 (-_LoadLogoFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PAPAG@Z.c)
 *     ?_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PAPAG@Z @ 0x69C4592B (-_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PAPAG@Z.c)
 */

int __stdcall CFolderThumbnail::Load(CFolderThumbnail *this, IPropertyBag *propBag, struct IErrorLog *a3)
{
  unsigned __int16 **v3; // eax
  CFolderThumbnail *v4; // ecx
  unsigned __int16 **v5; // eax
  CFolderThumbnail *v6; // ecx

  v3 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)this + 10);
  CFolderThumbnail::_LoadLogoFromPropertyBag(v4, propBag, v3);
  v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)this + 11);
  CFolderThumbnail::_LoadWideLogoFromPropertyBag(v6, propBag, v5);
  *((_BYTE *)this + 28) = 1;
  return 0;
}
