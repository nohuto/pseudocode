/*
 * XREFs of ??_EAsyncCallResult@WinRTInAppBackHandler@@UAEPAXI@Z @ 0x10384570
 * Callers:
 *     <none>
 * Callees:
 *     ??1AsyncCallResult@WinRTInAppBackHandler@@UAE@XZ @ 0x1038432C (--1AsyncCallResult@WinRTInAppBackHandler@@UAE@XZ.c)
 */

WinRTInAppBackHandler::AsyncCallResult *__thiscall WinRTInAppBackHandler::AsyncCallResult::`vector deleting destructor'(
        WinRTInAppBackHandler::AsyncCallResult *this,
        char a2)
{
  WinRTInAppBackHandler::AsyncCallResult::~AsyncCallResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
