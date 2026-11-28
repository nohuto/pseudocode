/*
 * XREFs of ?s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CGXPAUtagACCOUNT_PROVIDER_SETTING@@K@Z @ 0x10365C88
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x103654F8 (-GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsWidgetFactory::s_FreeAccountProviderSettingMembers(int a1, int a2)
{
  while ( a2 )
  {
    --a2;
    if ( *(_DWORD *)(a1 + 8 * a2) )
      CoTaskMemFree(*(LPVOID *)(a1 + 8 * a2));
    if ( *(_DWORD *)(a1 + 8 * a2 + 4) )
      CoTaskMemFree(*(LPVOID *)(a1 + 8 * a2 + 4));
  }
}
