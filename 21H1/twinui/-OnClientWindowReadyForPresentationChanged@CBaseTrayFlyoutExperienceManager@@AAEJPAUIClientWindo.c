/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@CBaseTrayFlyoutExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x10258BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FE51 (-UpdateLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUIViewWrapper@Vie.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::OnClientWindowReadyForPresentationChanged(
        CBaseTrayFlyoutExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  return SingleViewLightDismissHelper::UpdateLightDismiss(
           (char *)this + 204,
           *((_DWORD *)this + 50),
           *((_DWORD *)this + 13));
}
