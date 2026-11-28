/*
 * XREFs of ?GetTarget@ShellTargetingTracker@@UAGJPAW4SHELL_TARGET_IDENTIFIER@@PAPAUIApplicationView@@@Z @ 0x10123BC0
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UAGJXZ @ 0x100FDD30 (-PerformDelayedInitialization@BackTracker@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall ShellTargetingTracker::GetTarget(
        ShellTargetingTracker *this,
        enum SHELL_TARGET_IDENTIFIER *a2,
        struct IApplicationView **a3)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  *(_DWORD *)a2 = *((_DWORD *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 26);
  *a3 = (struct IApplicationView *)*((_DWORD *)this + 26);
  if ( this != (ShellTargetingTracker *)-80 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 20);
  return 0;
}
