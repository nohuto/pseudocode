/*
 * XREFs of ?TriggerExpand@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z @ 0x1037B6E0
 * Callers:
 *     ?ShowError@ProgressTile@@QAEJXZ @ 0x1037B4A4 (-ShowError@ProgressTile@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerExpand(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        unsigned int *a5)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, struct DirectUI::Element *, int, unsigned int *))(*(_DWORD *)*this + 20))(
             *(_DWORD *)(*(_DWORD *)*this + 20),
             *this,
             a2,
             a3,
             1,
             a5);
  return result;
}
