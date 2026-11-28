/*
 * XREFs of ??0IHM_NOTIFICATION_DATA@@QAE@PAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x101411A7
 * Callers:
 *     ?InputHostShowing@CInputHostLayout@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141260 (-InputHostShowing@CInputHostLayout@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 *     ?InputHostHiding@CInputHostLayout@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x102A9AA0 (-InputHostHiding@CInputHostLayout@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

char *__thiscall IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(
        char *this,
        int a2,
        int a3,
        RECT *lprcSrc,
        int a5,
        RECT *a6,
        RECT *a7)
{
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a5;
  *((_DWORD *)this + 2) = a3;
  if ( lprcSrc )
    CopyRect((LPRECT)(this + 12), lprcSrc);
  else
    SetRectEmpty((LPRECT)(this + 12));
  if ( a6 )
    CopyRect((LPRECT)(this + 28), a6);
  else
    SetRectEmpty((LPRECT)(this + 28));
  if ( a7 )
    CopyRect((LPRECT)(this + 44), a7);
  else
    SetRectEmpty((LPRECT)(this + 44));
  return this;
}
