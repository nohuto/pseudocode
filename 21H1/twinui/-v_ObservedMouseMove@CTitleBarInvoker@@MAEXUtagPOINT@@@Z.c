/*
 * XREFs of ?v_ObservedMouseMove@CTitleBarInvoker@@MAEXUtagPOINT@@@Z @ 0x102385D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AAE_NUtagPOINT@@@Z @ 0x10237CDD (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AAE_NUtagPOINT@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3BEA (-_KillHoverTimer@CEdgeInvoker@@IAEXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3C26 (-_SetHoverTimer@CEdgeInvoker@@IAEXXZ.c)
 */

void __thiscall CTitleBarInvoker::v_ObservedMouseMove(RECT *this, POINT pt)
{
  LONG v3; // eax
  CEdgeInvoker *v4; // ecx
  RECT rc; // [esp+1Ch] [ebp-14h] BYREF

  if ( LOBYTE(this[2].bottom) )
  {
    v3 = this[3].top + this[2].top * (this[3].bottom - this[3].top) / 0x64u;
    rc = this[3];
    rc.top = v3;
    if ( CTitleBarInvoker::_IsPointOverTitleBarUI((CTitleBarInvoker *)this, pt) )
    {
      CEdgeInvoker::_KillHoverTimer(v4);
    }
    else if ( !PtInRect(this + 3, pt) || PtInRect(&rc, pt) )
    {
      (*(void (__thiscall **)(RECT *, _DWORD, LONG, LONG, int))(this->left + 28))(this, 0, pt.x, pt.y, 1);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer((CEdgeInvoker *)this);
    }
  }
}
