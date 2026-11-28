/*
 * XREFs of ?RegisterForNotification@FullscreenCXHExperienceManagerBase@@UAGJPAUIFullscreenCloudExperienceManagerNotification@@@Z @ 0x102FF490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall FullscreenCXHExperienceManagerBase::RegisterForNotification(
        FullscreenCXHExperienceManagerBase *this,
        struct IFullscreenCloudExperienceManagerNotification *a2)
{
  void (__stdcall *v3)(PSRWLOCK); // [esp+Ch] [ebp-8h] BYREF
  struct IFullscreenCloudExperienceManagerNotification *v4; // [esp+10h] [ebp-4h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  if ( *((struct IFullscreenCloudExperienceManagerNotification **)this + 8) != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v4);
    v4 = (struct IFullscreenCloudExperienceManagerNotification *)*((_DWORD *)this + 8);
    *((_DWORD *)this + 8) = a2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  }
  if ( this != (FullscreenCXHExperienceManagerBase *)-28 )
  {
    v4 = (FullscreenCXHExperienceManagerBase *)((char *)this + 28);
    v3 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return 0;
}
