/*
 * XREFs of ?_RemoveClip@CDCompAbstractThumbnail@@AAEJXZ @ 0x1022F7C2
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0 (-SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AAEJXZ @ 0x100E3012 (-_InitializeClip@CDCompAbstractThumbnail@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CDCompAbstractThumbnail::_RemoveClip(CDCompAbstractThumbnail *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 25);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 79);
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 21) + 52))(
           *(_DWORD *)(**((_DWORD **)this + 21) + 52),
           *((_DWORD *)this + 21),
           0);
}
