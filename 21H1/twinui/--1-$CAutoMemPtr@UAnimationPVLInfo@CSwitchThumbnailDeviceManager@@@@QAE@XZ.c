/*
 * XREFs of ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QAE@XZ @ 0x1022AFEA
 * Callers:
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z @ 0x10107404 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>::~CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(
        _DWORD *this)
{
  _DWORD *v1; // esi
  void *v2; // eax
  void *v3; // eax

  v1 = (_DWORD *)*this;
  *this = 0;
  if ( v1 )
  {
    v2 = (void *)v1[2];
    v1[2] = 0;
    CoTaskMemFree(v2);
    v3 = (void *)v1[1];
    v1[1] = 0;
    CoTaskMemFree(v3);
    operator delete(v1);
  }
}
