/*
 * XREFs of ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CGXPAUtagACCOUNT_SETTING@@K@Z @ 0x10365CB8
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x10365745 (-GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365ACE (-GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsWidgetFactory::s_FreeAccountSettingMembers(int a1, int a2)
{
  int v2; // edi
  LPVOID *v3; // esi

  v2 = a2;
  if ( a2 )
  {
    v3 = (LPVOID *)(24 * a2 + a1 + 4);
    do
    {
      v3 -= 6;
      --v2;
      if ( *(v3 - 1) )
        CoTaskMemFree(*(v3 - 1));
      if ( v3[1] )
        CoTaskMemFree(v3[1]);
      if ( *v3 )
        CoTaskMemFree(*v3);
    }
    while ( v2 );
  }
}
