/*
 * XREFs of ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@0PAVElement@2@UtagPOINT@@HPAK@Z @ 0x1035F90D
 * Callers:
 *     ?s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z @ 0x1036060D (-s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 */

int __thiscall DirectUI::DuiPVLTrigger::TriggerContentTransition(
        void **this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, int, int, int, int, int, int, int))(*(_DWORD *)*this + 72))(
             *(_DWORD *)(*(_DWORD *)*this + 72),
             *this,
             a2,
             a3,
             a4,
             a7,
             a8,
             a5,
             a6);
  return result;
}
