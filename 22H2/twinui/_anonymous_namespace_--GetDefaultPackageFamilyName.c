/*
 * XREFs of _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x18043681C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180358944 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1804368A0 (-GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180021A80 (-IsPPIEdition@@YA_NXZ.c)
 */

const wchar_t *anonymous_namespace_::GetDefaultPackageFamilyName()
{
  bool v0; // al
  const wchar_t *v1; // rcx

  v0 = IsPPIEdition();
  v1 = L"Microsoft.Office.Whiteboard_8wekyb3d8bbwe";
  if ( !v0 )
    return L"Microsoft.Office.OneNote_8wekyb3d8bbwe";
  return v1;
}
