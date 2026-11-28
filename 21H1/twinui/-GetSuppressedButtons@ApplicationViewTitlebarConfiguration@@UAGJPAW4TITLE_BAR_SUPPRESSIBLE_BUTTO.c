/*
 * XREFs of ?GetSuppressedButtons@ApplicationViewTitlebarConfiguration@@UAGJPAW4TITLE_BAR_SUPPRESSIBLE_BUTTONS@@0@Z @ 0x101E7EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::GetSuppressedButtons(
        ApplicationViewTitlebarConfiguration *this,
        enum TITLE_BAR_SUPPRESSIBLE_BUTTONS *a2,
        enum TITLE_BAR_SUPPRESSIBLE_BUTTONS *a3)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 12);
  *(_DWORD *)a3 = *((_DWORD *)this + 13);
  return *((_DWORD *)this + 12) != 0 ? 0 : -2147023728;
}
