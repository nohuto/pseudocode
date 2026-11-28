/*
 * XREFs of ?close_reset@?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHBITMAP__@@@Z @ 0x1023BD1F
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AAEJI@Z @ 0x1023B25D (-LoadFonts@BadgeWindow@@AAEJI@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHFONT__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEXAAV12@@Z @ 0x1023BE5E (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHFONT__@@P6GHPAX@Z$1-DeleteObject@@.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x102E0F4C (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x102E1221 (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x102E1652 (_anonymous_namespace_--GetDummyBitmap.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>::close_reset(
        void *this)
{
  DWORD LastError; // esi
  BOOL (__stdcall *v2)(HGDIOBJ); // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v3 = this;
  v2 = DeleteObject;
  LastError = GetLastError();
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  SetLastError(LastError);
}
