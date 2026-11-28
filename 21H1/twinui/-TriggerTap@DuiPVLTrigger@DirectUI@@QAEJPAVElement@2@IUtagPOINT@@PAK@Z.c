/*
 * XREFs of ?TriggerTap@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IUtagPOINT@@PAK@Z @ 0x101CC48B
 * Callers:
 *     ?OnPropertyChanged@AutoPlayTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x101CBA70 (-OnPropertyChanged@AutoPlayTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x102B5240 (-OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1035E8B0 (-OnPropertyChanged@SettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@AccountsSettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x103616B0 (-OnPropertyChanged@AccountsSettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@AccountActionsUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103638C0 (-OnListenedPropertyChanged@AccountActionsUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValu.c)
 *     ?OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037AAB0 (-OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerTap(
        void **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        struct tagPOINT a4,
        unsigned int *a5)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, unsigned int, LONG, unsigned int *, LONG))(*(_DWORD *)*this + 36))(
             *(_DWORD *)(*(_DWORD *)*this + 36),
             *this,
             a2,
             a3,
             a4.y,
             a5,
             a4.x);
  return result;
}
