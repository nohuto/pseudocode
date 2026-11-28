/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18017BAF8
 * Callers:
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$11 @ 0x1800F9193 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$11.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$2 @ 0x1800FAC54 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$2.c)
 *     _Custom::_RunChoreBridge_::_1_::dtor$0 @ 0x18021C44C (_Custom--_RunChoreBridge_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *(void (__fastcall ****)(_QWORD, __int64))this;
  if ( v1 )
    (**v1)(v1, 1LL);
}
