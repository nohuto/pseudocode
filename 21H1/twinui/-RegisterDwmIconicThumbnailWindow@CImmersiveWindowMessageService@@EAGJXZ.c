/*
 * XREFs of ?RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EAGJXZ @ 0x10106210
 * Callers:
 *     ?SubscribeToServices@CIconicRepresentationLoader@@UAGJPAUIServiceProvider@@@Z @ 0x10105EB0 (-SubscribeToServices@CIconicRepresentationLoader@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow(CImmersiveWindowMessageService *this)
{
  DwmpSetImmersiveIconicNotifyWindow(*((_DWORD *)this + 21));
  return 0;
}
