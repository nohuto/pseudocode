/*
 * XREFs of ?OnEvent@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B61C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z @ 0x101422FD (-_SetContact@CCrossSlideGestureProvider@@AAEJI_N@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B64FC (-_CancelActiveGesture@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 */

int __stdcall CCrossSlideGestureProvider::OnEvent(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( *((_BYTE *)this + 216) )
  {
    v4 = DirectUI::TouchScrollViewer::SetContactNotify;
    if ( operator==((_DWORD *)a3 + 1, &v4) )
    {
      if ( !*((_DWORD *)a3 + 3) || *((_DWORD *)a3 + 3) == 2 )
      {
        if ( *((_BYTE *)this + 172) )
        {
          *((_BYTE *)this + 172) = 0;
          CCrossSlideGestureProvider::_SetContact((int **)this, *((_DWORD *)a3 + 5), 0);
        }
      }
    }
    else if ( *((_DWORD *)a3 + 1) == AsynchronousCancelEvent::AsynchronousCancel )
    {
      CCrossSlideGestureProvider::_CancelActiveGesture(this);
      CCrossSlideGestureProvider::_StopTrackingPointers(this);
    }
  }
  return 0;
}
