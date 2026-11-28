/*
 * XREFs of ??8Internal@Windows@@YG_NABVString@01@0@Z @ 0x101D8807
 * Callers:
 *     ??$_Unique@PAVString@Internal@Windows@@@std@@YGPAVString@Internal@Windows@@PAV123@0@Z @ 0x101D81DB (--$_Unique@PAVString@Internal@Windows@@@std@@YGPAVString@Internal@Windows@@PAV123@0@Z.c)
 *     ?FillFileTypesArray@@YGJPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV?$CDPACoTaskMem@G@@@Z @ 0x103300F1 (-FillFileTypesArray@@YGJPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV-$CDP.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 *     ?CheckFileExtension@CFileExtensionVector@@SGJPAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x103B08B8 (-CheckFileExtension@CFileExtensionVector@@SGJPAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator==(HSTRING *a1, HSTRING *a2)
{
  INT32 result; // [esp+0h] [ebp-4h] BYREF

  result = 0;
  WindowsCompareStringOrdinal(*a1, *a2, &result);
  return result == 0;
}
