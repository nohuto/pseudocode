/*
 * XREFs of ?SetServiceProvider@TouchpadSettingsManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8590
 * Callers:
 *     ?SubscribeToServices@TouchpadGestureComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100F7800 (-SubscribeToServices@TouchpadGestureComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 */

int __stdcall TouchpadSettingsManager::SetServiceProvider(TouchpadSettingsManager *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 3,
    (int)a2);
  return 0;
}
