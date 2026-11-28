/*
 * XREFs of ??1vector_iterator@?$vector_range@U?$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QAE@XZ @ 0x1012FFD4
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z @ 0x101005E3 (-_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z @ 0x1013005A (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z.c)
 *     ?end@?$vector_range@U?$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QAE?AVvector_iterator@12@XZ @ 0x1013064F (-end@-$vector_range@U-$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@Collections@Fou.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::~vector_iterator(
        int *this)
{
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 2);
}
