/*
 * XREFs of ??$HNewAndZero@VAppCrashUI@@@DirectUI@@YGPAVAppCrashUI@@XZ @ 0x10321D90
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103220FE (-CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

DirectUI::HWNDElement *DirectUI::HNewAndZero<AppCrashUI>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::HWNDElement *v1; // eax
  DirectUI::HWNDElement *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-24h]

  LODWORD(v4) = 168;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::HWNDElement *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::HWNDElement::HWNDElement(v1);
    *(_DWORD *)v2 = &AppCrashUI::`vftable';
    *((_DWORD *)v2 + 41) = 0;
  }
  return v2;
}
