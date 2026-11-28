/*
 * XREFs of ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MAEXUtagPOINT@@@Z @ 0x10238450
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AAE_NUtagPOINT@@@Z @ 0x10237CDD (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AAE_NUtagPOINT@@@Z.c)
 */

void __thiscall CTitleBarInvoker::v_ObservedMouseButtonDown(CTitleBarInvoker *this, POINT a2)
{
  if ( *((_BYTE *)this + 44) )
  {
    if ( !CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2) )
      (*(void (__thiscall **)(CTitleBarInvoker *, _DWORD, LONG, LONG, int))(*(_DWORD *)this + 28))(
        this,
        0,
        a2.x,
        a2.y,
        1);
  }
}
