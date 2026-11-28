/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QAE@XZ @ 0x10322B0E
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z @ 0x103275F2 (-_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUICondition@@@Z @ 0x1033ADD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUI.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x1032349C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 */

int __thiscall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(_DWORD *this)
{
  int result; // eax

  if ( *this )
    return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy();
  return result;
}
