/*
 * XREFs of ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0_N111PAK@Z @ 0x1037976D
 * Callers:
 *     ?_OnEntryCountChanged@FlowUIBase@@IAEJXZ @ 0x10379BB3 (-_OnEntryCountChanged@FlowUIBase@@IAEJXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037FE3F (-_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerCrossfade(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        bool a4,
        int a5,
        int a6,
        bool a7,
        unsigned int *a8)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, struct DirectUI::Element *, _DWORD, int, int, _DWORD, unsigned int *))(*(_DWORD *)*this + 88))(
             *(_DWORD *)(*(_DWORD *)*this + 88),
             *this,
             a2,
             a3,
             0,
             a5,
             a6,
             0,
             a8);
  return result;
}
