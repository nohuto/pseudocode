/*
 * XREFs of ?GetHideOptions@ApplicationViewTitlebarConfiguration@@UAGJPAW4TITLE_BAR_HIDE_OPTIONS@@@Z @ 0x100D1580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::GetHideOptions(
        ApplicationViewTitlebarConfiguration *this,
        enum TITLE_BAR_HIDE_OPTIONS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 17);
  return 0;
}
