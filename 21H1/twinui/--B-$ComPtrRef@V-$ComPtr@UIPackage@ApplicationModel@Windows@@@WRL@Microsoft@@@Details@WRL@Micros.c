/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIPackage@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAUIPackage@ApplicationModel@Windows@@XZ @ 0x10278A9C
 * Callers:
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::IPackage>>::operator Windows::ApplicationModel::IPackage * *(
        int **this)
{
  int *v1; // esi

  v1 = *this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(*this);
  return v1;
}
