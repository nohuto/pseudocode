/*
 * XREFs of ?TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z @ 0x1035F978
 * Callers:
 *     ?_ShowProgressUI@SettingsController@@AAEXXZ @ 0x1036016E (-_ShowProgressUI@SettingsController@@AAEXXZ.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AAEXXZ @ 0x10362E01 (-_ShowProgressUI@AccountsSettingsController@@AAEXXZ.c)
 *     ?SetVisibleWithFade@@YGXPAVElement@DirectUI@@_N@Z @ 0x10402C87 (-SetVisibleWithFade@@YGXPAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403EA3 (-_PrintHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z @ 0x10404B4D (-_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerFade(
        void **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, unsigned int, unsigned int *))(*(_DWORD *)*this + 32))(
             *(_DWORD *)(*(_DWORD *)*this + 32),
             *this,
             a2,
             a3,
             a4);
  return result;
}
