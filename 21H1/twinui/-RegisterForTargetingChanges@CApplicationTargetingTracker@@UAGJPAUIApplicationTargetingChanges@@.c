/*
 * XREFs of ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UAGJPAUIApplicationTargetingChanges@@PAK@Z @ 0x10124960
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall CApplicationTargetingTracker::RegisterForTargetingChanges(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 5, a2, a3);
}
