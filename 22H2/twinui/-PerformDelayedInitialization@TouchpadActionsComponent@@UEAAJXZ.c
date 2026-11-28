/*
 * XREFs of ?PerformDelayedInitialization@TouchpadActionsComponent@@UEAAJXZ @ 0x18009FB10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::PerformDelayedInitialization(TouchpadActionsComponent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
    *((_QWORD *)this + 13),
    *((_QWORD *)this + 15));
  return 0LL;
}
