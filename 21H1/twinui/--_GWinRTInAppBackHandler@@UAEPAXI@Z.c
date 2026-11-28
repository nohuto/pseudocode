/*
 * XREFs of ??_GWinRTInAppBackHandler@@UAEPAXI@Z @ 0x103845A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WinRTInAppBackHandler@@UAE@XZ @ 0x1038438B (--1WinRTInAppBackHandler@@UAE@XZ.c)
 */

WinRTInAppBackHandler *__thiscall WinRTInAppBackHandler::`scalar deleting destructor'(
        WinRTInAppBackHandler *this,
        char a2)
{
  WinRTInAppBackHandler::~WinRTInAppBackHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
