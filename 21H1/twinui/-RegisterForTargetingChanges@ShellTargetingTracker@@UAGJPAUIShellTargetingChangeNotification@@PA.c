/*
 * XREFs of ?RegisterForTargetingChanges@ShellTargetingTracker@@UAGJPAUIShellTargetingChangeNotification@@PAK@Z @ 0x10124B60
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UAGJXZ @ 0x100FDD30 (-PerformDelayedInitialization@BackTracker@@UAGJXZ.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall ShellTargetingTracker::RegisterForTargetingChanges(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 14, a2, a3);
}
