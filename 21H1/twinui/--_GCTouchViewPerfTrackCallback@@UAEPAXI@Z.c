/*
 * XREFs of ??_GCTouchViewPerfTrackCallback@@UAEPAXI@Z @ 0x10323000
 * Callers:
 *     <none>
 * Callees:
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 */

CTouchViewPerfTrackCallback *__thiscall CTouchViewPerfTrackCallback::`scalar deleting destructor'(
        CTouchViewPerfTrackCallback *this,
        char a2)
{
  *(_DWORD *)this = &CPerfTrackCallbackBase::`vftable';
  DllRelease();
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
