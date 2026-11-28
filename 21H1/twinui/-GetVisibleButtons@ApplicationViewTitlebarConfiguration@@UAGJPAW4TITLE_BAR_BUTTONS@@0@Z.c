/*
 * XREFs of ?GetVisibleButtons@ApplicationViewTitlebarConfiguration@@UAGJPAW4TITLE_BAR_BUTTONS@@0@Z @ 0x101E7F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::GetVisibleButtons(
        ApplicationViewTitlebarConfiguration *this,
        enum TITLE_BAR_BUTTONS *a2,
        enum TITLE_BAR_BUTTONS *a3)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 10);
  *(_DWORD *)a3 = *((_DWORD *)this + 11);
  return *((_DWORD *)this + 10) != 0 ? 0 : -2147023728;
}
