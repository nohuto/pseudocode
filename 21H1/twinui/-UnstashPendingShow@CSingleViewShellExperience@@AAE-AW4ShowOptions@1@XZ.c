/*
 * XREFs of ?UnstashPendingShow@CSingleViewShellExperience@@AAE?AW4ShowOptions@1@XZ @ 0x100D6A50
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D66DE (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChanged.c)
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1025D500 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState.c)
 * Callees:
 *     <none>
 */

int __thiscall CSingleViewShellExperience::UnstashPendingShow(_DWORD *this)
{
  int result; // eax

  result = this[12] & 1;
  if ( (this[12] & 2) != 0 )
    result += 2;
  if ( (this[12] & 4) != 0 )
    return result | 4;
  return result;
}
