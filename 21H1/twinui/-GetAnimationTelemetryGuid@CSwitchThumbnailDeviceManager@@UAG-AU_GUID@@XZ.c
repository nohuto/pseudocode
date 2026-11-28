/*
 * XREFs of ?GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UAG?AU_GUID@@XZ @ 0x100A8CD0
 * Callers:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 * Callees:
 *     <none>
 */

struct _GUID *__stdcall CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid(
        CSwitchThumbnailDeviceManager *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // eax

  result = retstr;
  *retstr = *(struct _GUID *)((char *)this + 92);
  return result;
}
