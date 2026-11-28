/*
 * XREFs of ?IsWindowServiceSupportedWithDelegationToAppWindow@@YGJPAUHWND__@@ABU_GUID@@@Z @ 0x100D91B5
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsWindowServiceSupportedWithDelegationToAppWindow(void *this)
{
  int IsWindowServiceSupported; // esi
  int ModernAppWindow; // eax

  IsWindowServiceSupported = CoreIsWindowServiceSupported(this, &SID_InputPaneEventHandler);
  if ( IsWindowServiceSupported < 0 )
  {
    ModernAppWindow = GetModernAppWindow(this);
    if ( ModernAppWindow )
      return CoreIsWindowServiceSupported(ModernAppWindow, &SID_InputPaneEventHandler);
  }
  return IsWindowServiceSupported;
}
