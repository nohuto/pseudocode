/*
 * XREFs of ?_ReleaseRegion@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B73E2
 * Callers:
 *     ?OnDetach@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@@Z @ 0x102B6180 (-OnDetach@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@@Z.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B7449 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 */

int __thiscall CCrossSlideGestureProvider::_ReleaseRegion(CCrossSlideGestureProvider *this)
{
  int v2; // esi
  int *v3; // ebx
  int v4; // ecx

  v2 = 0;
  v3 = (int *)((char *)this + 132);
  v4 = *((_DWORD *)this + 33);
  if ( v4 && *((_DWORD *)this + 34) )
  {
    v2 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 104))(
           *(_DWORD *)(*(_DWORD *)v4 + 104),
           v4,
           *((_DWORD *)this + 34));
    if ( v2 >= 0 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*v3 + 120))(*(_DWORD *)(*(_DWORD *)*v3 + 120), *v3);
    *((_DWORD *)this + 34) = 0;
  }
  SafeRelease<IImageList2>(v3);
  return v2;
}
