/*
 * XREFs of ?s_FreeWidgets@CSettingsWidgetFactory@@SGXPAPAPAVCSettingsWidget@@PAI@Z @ 0x10365D00
 * Callers:
 *     ??1SettingsController@@MAE@XZ @ 0x1035EE92 (--1SettingsController@@MAE@XZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AAEXXZ @ 0x1035F9F0 (-_AddAppCommandElements@SettingsController@@AAEXXZ.c)
 *     ?_RetrieveAppCommands@SettingsController@@AAEJXZ @ 0x1035FF8A (-_RetrieveAppCommands@SettingsController@@AAEJXZ.c)
 *     ??1AccountsSettingsController@@MAE@XZ @ 0x1036220E (--1AccountsSettingsController@@MAE@XZ.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AAEXXZ @ 0x103627F5 (-_AddAccountCommandElements@AccountsSettingsController@@AAEXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AAEXXZ @ 0x1036287C (-_AddAppAccountProviderElements@AccountsSettingsController@@AAEXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AAEXXZ @ 0x10362904 (-_AddAppCredentialElements@AccountsSettingsController@@AAEXXZ.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362ADC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __fastcall CSettingsWidgetFactory::s_FreeWidgets(void **a1, unsigned int *a2)
{
  _DWORD *v3; // eax
  unsigned int i; // edi
  int v5; // ecx
  _DWORD *v7; // [esp+8h] [ebp-8h]

  v3 = *a1;
  v7 = *a1;
  if ( *a1 )
  {
    for ( i = 0; i < *a2; ++i )
    {
      v5 = v3[i];
      if ( v5 )
      {
        (*(void (__thiscall **)(int))(*(_DWORD *)v5 + 4))(v5);
        v3 = v7;
      }
    }
    CoTaskMemFree(v3);
    *a2 = 0;
    *a1 = 0;
  }
}
