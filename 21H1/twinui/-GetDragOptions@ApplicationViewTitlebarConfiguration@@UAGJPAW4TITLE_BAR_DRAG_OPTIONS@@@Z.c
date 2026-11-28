/*
 * XREFs of ?GetDragOptions@ApplicationViewTitlebarConfiguration@@UAGJPAW4TITLE_BAR_DRAG_OPTIONS@@@Z @ 0x101E7E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::GetDragOptions(
        ApplicationViewTitlebarConfiguration *this,
        enum TITLE_BAR_DRAG_OPTIONS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 15);
  if ( *((_BYTE *)this + 64) )
    return 0;
  else
    return -2147023728;
}
