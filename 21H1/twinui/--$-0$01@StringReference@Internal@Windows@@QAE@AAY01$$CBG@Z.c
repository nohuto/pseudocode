/*
 * XREFs of ??$?0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z @ 0x10322439
 * Callers:
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x103284AC (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AAE_NXZ.c)
 *     ?FillFileTypesArray@@YGJPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV?$CDPACoTaskMem@G@@@Z @ 0x103300F1 (-FillFileTypesArray@@YGJPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV-$CDP.c)
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1033292E (-InitializeOpenExtensionVector@CFilePickerController@@IAEJPAU-$IVector@PAUHSTRING__@@@Collection.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ @ 0x10332AB9 (-InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ.c)
 *     ?CheckFileExtension@CFileExtensionVector@@SGJPAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x103B08B8 (-CheckFileExtension@CFileExtensionVector@@SGJPAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z @ 0x103B3FB3 (-s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[2])
{
  if ( WindowsCreateStringReference(L"*", 1u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
