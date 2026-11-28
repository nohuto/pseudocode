/*
 * XREFs of ?GetShowOptions@ApplicationViewTitlebarConfiguration@@UAGJPAW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x101E7EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::GetShowOptions(
        ApplicationViewTitlebarConfiguration *this,
        enum TITLE_BAR_SHOW_OPTIONS *a2,
        enum TITLE_BAR_SHOW_OPTIONS *a3)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 8);
  *(_DWORD *)a3 = *((_DWORD *)this + 9);
  return *((_DWORD *)this + 8) != 0 ? 0 : -2147023728;
}
