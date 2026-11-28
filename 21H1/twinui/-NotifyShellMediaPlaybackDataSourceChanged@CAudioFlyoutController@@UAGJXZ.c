/*
 * XREFs of ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UAGJXZ @ 0x103B7110
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QAEXH@Z @ 0x103C078F (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QAEXH@Z.c)
 */

int __stdcall CAudioFlyoutController::NotifyShellMediaPlaybackDataSourceChanged(CAudioFlyoutController *this)
{
  CHardwareButtonFlyout *v1; // ecx
  int v2; // esi

  v1 = (CHardwareButtonFlyout *)*((_DWORD *)this + 3);
  if ( !v1 )
    return -2147019873;
  v2 = 0;
  CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(v1, 0);
  return v2;
}
