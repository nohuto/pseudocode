/*
 * XREFs of ?GetTargetedApplication@CApplicationTargetingTracker@@UAGJPAW4APPLICATION_TARGET_TYPE@@PAPAUIImmersiveApplication@@@Z @ 0x101C7910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CApplicationTargetingTracker::GetTargetedApplication(
        CApplicationTargetingTracker *this,
        enum APPLICATION_TARGET_TYPE *a2,
        struct IImmersiveApplication **a3)
{
  AcquireSRWLockShared((PSRWLOCK)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 13);
  *a3 = (struct IImmersiveApplication *)*((_DWORD *)this + 13);
  *(_DWORD *)a2 = *((_DWORD *)this + 12);
  if ( this != (CApplicationTargetingTracker *)-44 )
    ReleaseSRWLockShared((PSRWLOCK)this + 11);
  return 0;
}
