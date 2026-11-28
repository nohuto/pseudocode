/*
 * XREFs of ?TriggerAdd@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0IHPAK@Z @ 0x10406B63
 * Callers:
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IAEJPAVElement@DirectUI@@I_N@Z @ 0x10406D9F (-_AddTileToHost@CCollapsibleDeviceList@@IAEJPAVElement@DirectUI@@I_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerAdd(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        int a5,
        unsigned int *a6)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, struct DirectUI::Element *, unsigned int, int, _DWORD))(*(_DWORD *)*this + 16))(
             *(_DWORD *)(*(_DWORD *)*this + 16),
             *this,
             a2,
             a3,
             a4,
             1,
             0);
  return result;
}
