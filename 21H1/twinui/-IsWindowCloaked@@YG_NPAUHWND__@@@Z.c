/*
 * XREFs of ?IsWindowCloaked@@YG_NPAUHWND__@@@Z @ 0x103A3453
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x103A38A4 (-_FindRootElement@CSoftLandingUiaSearch@@AAEJPAUIUIAutomation@@PAUIObjectCollection@@PAPAUIUIAut.c)
 * Callees:
 *     <none>
 */

char __thiscall IsWindowCloaked(HWND this)
{
  char v1; // bl
  int pvAttribute; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  pvAttribute = 0;
  if ( DwmGetWindowAttribute(this, 0xEu, &pvAttribute, 4u) >= 0 )
    return pvAttribute != 0;
  return v1;
}
