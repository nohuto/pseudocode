/*
 * XREFs of ??_EFullscreenEventListener@@UAEPAXI@Z @ 0x101E96E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FullscreenEventListener@@UAE@XZ @ 0x101E94C5 (--1FullscreenEventListener@@UAE@XZ.c)
 */

FullscreenEventListener *__thiscall FullscreenEventListener::`vector deleting destructor'(
        FullscreenEventListener *this,
        char a2)
{
  FullscreenEventListener::~FullscreenEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
