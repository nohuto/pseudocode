/*
 * XREFs of ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z @ 0x1037973D
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AAEX_N0@Z @ 0x1040451E (-_ProjectSyncUIToState@DevicesUI@@AAEX_N0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerCollapse(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, struct DirectUI::Element *, unsigned int *))(*(_DWORD *)*this + 24))(
             *(_DWORD *)(*(_DWORD *)*this + 24),
             *this,
             a2,
             a3,
             a4);
  return result;
}
