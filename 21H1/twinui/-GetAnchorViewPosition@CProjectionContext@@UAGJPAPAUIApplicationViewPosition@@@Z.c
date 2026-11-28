/*
 * XREFs of ?GetAnchorViewPosition@CProjectionContext@@UAGJPAPAUIApplicationViewPosition@@@Z @ 0x10340920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CProjectionContext::GetAnchorViewPosition(CProjectionContext *this, struct IApplicationViewPosition **a2)
{
  AcquireSRWLockShared((PSRWLOCK)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 15);
  *a2 = (struct IApplicationViewPosition *)*((_DWORD *)this + 15);
  if ( this != (CProjectionContext *)-28 )
    ReleaseSRWLockShared((PSRWLOCK)this + 7);
  return 0;
}
