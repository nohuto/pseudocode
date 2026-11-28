/*
 * XREFs of ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x18006C9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTargetingTracker::RegisterForTargetingChanges(
        CApplicationTargetingTracker *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register((CApplicationTargetingTracker *)((char *)this + 32), a2, a3);
}
