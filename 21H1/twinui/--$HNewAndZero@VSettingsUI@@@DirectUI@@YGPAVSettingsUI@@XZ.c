/*
 * XREFs of ??$HNewAndZero@VSettingsUI@@@DirectUI@@YGPAVSettingsUI@@XZ @ 0x1035DB9B
 * Callers:
 *     ?Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1035DF8C (-Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 * Callees:
 *     ??0SettingsUI@@QAE@XZ @ 0x1035DBC3 (--0SettingsUI@@QAE@XZ.c)
 */

SettingsUI *DirectUI::HNewAndZero<SettingsUI>()
{
  HANDLE ProcessHeap; // eax
  SettingsUI *v1; // eax
  SettingsUI *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 164;
  ProcessHeap = GetProcessHeap();
  v1 = (SettingsUI *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
    SettingsUI::SettingsUI(v1);
  return v2;
}
