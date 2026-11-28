/*
 * XREFs of ??1RadialControllerActionTriggers@Input@Data@Windows@@QAE@XZ @ 0x10298D8F
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 */

void __thiscall Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 24);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 12);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this);
}
