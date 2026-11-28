/*
 * XREFs of ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UAGNXZ @ 0x100E2580
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0 (-SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AAEXXZ @ 0x1022B5B1 (-_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AAEXXZ.c)
 */

double __stdcall CSwitchThumbnailDeviceManager::GetAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  if ( !*((_DWORD *)this + 19) )
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime((CSwitchThumbnailDeviceManager *)((char *)this - 44));
  return *(double *)((char *)this + 84);
}
