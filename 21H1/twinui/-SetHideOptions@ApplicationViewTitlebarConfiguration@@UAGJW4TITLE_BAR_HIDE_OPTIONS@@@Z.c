/*
 * XREFs of ?SetHideOptions@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_HIDE_OPTIONS@@@Z @ 0x100D15E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::SetHideOptions(int a1, int a2)
{
  *(_DWORD *)(a1 + 68) = a2;
  return 0;
}
