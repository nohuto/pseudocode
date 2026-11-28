/*
 * XREFs of _LowDiskNotificationActivationCallback::Activate_::_1_::dtor$10 @ 0x1802575FC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LowDiskNotificationActivationCallback::Activate_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 512));
}
