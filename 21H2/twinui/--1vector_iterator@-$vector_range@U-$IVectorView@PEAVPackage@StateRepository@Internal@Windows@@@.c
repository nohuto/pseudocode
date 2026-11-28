/*
 * XREFs of ??1vector_iterator@?$vector_range@U?$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C401C
 * Callers:
 *     _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor$8 @ 0x1800C4633 (_DesktopAppXActivator--EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_--_1_--dtor$8.c)
 *     _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor$9 @ 0x1800C463F (_DesktopAppXActivator--EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_--_1_--dtor$9.c)
 *     _wil::vector_range_Windows::Foundation::Collections::IVectorView_Windows::Internal::StateRepository::Package____wil::err_exception_policy_::end_::_1_::dtor$0 @ 0x1800C4896 (_wil--vector_range_Windows--Foundation--Collections--IVectorView_Windows--Internal--StateReposit.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1800FA79D (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$1.c)
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x1800FA7F4 (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::~vector_iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}
