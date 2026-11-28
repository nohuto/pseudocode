/*
 * XREFs of ??9Internal@Windows@@YG_NABVString@01@0@Z @ 0x10322FDC
 * Callers:
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x103284AC (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YGJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAPAG@Z @ 0x103303ED (-FlattenHSTRINGVectorIntoExtensionList@@YGJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation@Wi.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator!=(HSTRING *a1, HSTRING *a2)
{
  INT32 result; // [esp+0h] [ebp-4h] BYREF

  result = 0;
  WindowsCompareStringOrdinal(*a1, *a2, &result);
  return result != 0;
}
