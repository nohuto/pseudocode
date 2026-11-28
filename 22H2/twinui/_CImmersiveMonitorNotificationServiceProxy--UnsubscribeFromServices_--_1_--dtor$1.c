/*
 * XREFs of _CImmersiveMonitorNotificationServiceProxy::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1802C37F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::UnsubscribeFromServices_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 96));
}
