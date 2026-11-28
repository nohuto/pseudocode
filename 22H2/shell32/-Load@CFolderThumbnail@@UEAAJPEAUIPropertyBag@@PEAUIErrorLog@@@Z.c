/*
 * XREFs of ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1804A6E90
 * Callers:
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x1804A6D80 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_LoadLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z @ 0x1804A85F4 (-_LoadLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z.c)
 *     ?_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z @ 0x1804A862C (-_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAPEAG@Z.c)
 */

__int64 __fastcall CFolderThumbnail::Load(void **this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  CFolderThumbnail *v5; // rcx
  CFolderThumbnail *v6; // rcx
  __int64 result; // rax

  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 8,
    0LL);
  CFolderThumbnail::_LoadLogoFromPropertyBag(v5, a2, (unsigned __int16 **)this + 8);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 9,
    0LL);
  CFolderThumbnail::_LoadWideLogoFromPropertyBag(v6, a2, (unsigned __int16 **)this + 9);
  result = 0LL;
  *((_BYTE *)this + 44) = 1;
  return result;
}
