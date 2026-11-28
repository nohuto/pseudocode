/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x1032349C
 * Callers:
 *     ??1?$CDPACoTaskMem@G@@QAE@XZ @ 0x10322B0E (--1-$CDPACoTaskMem@G@@QAE@XZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z @ 0x103275F2 (-_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z.c)
 *     ?FillFileTypesArray@@YGJPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV?$CDPACoTaskMem@G@@@Z @ 0x103300F1 (-FillFileTypesArray@@YGJPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV-$CDP.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUICondition@@@Z @ 0x1033ADD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUI.c)
 * Callees:
 *     _DPA_Destroy@4 @ 0x103D79A0 (_DPA_Destroy@4.c)
 *     _DPA_DestroyCallback@12 @ 0x103D79F0 (_DPA_DestroyCallback@12.c)
 */

BOOL __thiscall CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::_StandardDestroyCB, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
