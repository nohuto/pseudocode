/*
 * XREFs of ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IAEXXZ @ 0x1022F7F1
 * Callers:
 *     ?_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x10133C0C (-_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z @ 0x1022E090 (-SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E910 (-Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CDCompAbstractThumbnail::_ResetPositionAnimationVariables(CDCompAbstractThumbnail *this)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 77);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 16);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 75);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 17);
}
