/*
 * XREFs of ?get_ButtonsMinimized@CMiracastBannerResizeEventArgs@@UAGJPAE@Z @ 0x100D1BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMiracastBannerResizeEventArgs::get_ButtonsMinimized(
        CMiracastBannerResizeEventArgs *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 17);
  return 0;
}
