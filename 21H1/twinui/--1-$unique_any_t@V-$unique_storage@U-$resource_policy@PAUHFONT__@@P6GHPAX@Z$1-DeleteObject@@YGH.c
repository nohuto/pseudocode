/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHFONT__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1023AAF7
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AAEJI@Z @ 0x1023B25D (-LoadFonts@BadgeWindow@@AAEJI@Z.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x102E1221 (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z @ 0x102F7736 (-_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AAEJHH@Z @ 0x102F7D42 (-_SetIconBitmap@NotesManager@@AAEJHH@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z @ 0x102FF5C8 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  BOOL (__stdcall *v2)(HGDIOBJ); // [esp+4h] [ebp-14h] BYREF
  int v3; // [esp+8h] [ebp-10h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = DeleteObject;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
