/*
 * XREFs of ??$HNewAndZero@VSettingsButton@@@DirectUI@@YGPAVSettingsButton@@XZ @ 0x1035E638
 * Callers:
 *     ?Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x1035E7A0 (-Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV4.c)
 * Callees:
 *     <none>
 */

DirectUI::TouchButton *DirectUI::HNewAndZero<SettingsButton>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchButton *v1; // eax
  DirectUI::TouchButton *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 264;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::TouchButton *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::TouchButton::TouchButton(v1);
    *(_DWORD *)v2 = &SettingsButton::`vftable';
    *((_DWORD *)v2 + 64) = 0;
    *((_DWORD *)v2 + 65) = 0;
  }
  return v2;
}
