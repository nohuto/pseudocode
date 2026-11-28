/*
 * XREFs of ?v_ObservedMouseMove@CTaskbarInvoker@@MAEXUtagPOINT@@@Z @ 0x10238490
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AAE_NUtagPOINT@@@Z @ 0x10237C93 (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AAE_NUtagPOINT@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3BEA (-_KillHoverTimer@CEdgeInvoker@@IAEXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IAEXXZ @ 0x103D3C26 (-_SetHoverTimer@CEdgeInvoker@@IAEXXZ.c)
 */

void __thiscall CTaskbarInvoker::v_ObservedMouseMove(RECT *this, POINT pt)
{
  LONG right; // eax
  LONG v4; // eax
  LONG v5; // eax
  LONG v6; // ecx
  CEdgeInvoker *v7; // ecx
  RECT v8; // [esp+4h] [ebp-24h] BYREF
  tagRECT rc; // [esp+14h] [ebp-14h] BYREF

  if ( LOBYTE(this[2].bottom) )
  {
    right = this[5].right;
    rc = this[3];
    v8 = this[3];
    if ( right )
    {
      v4 = right - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            v6 = rc.bottom - this[2].top * (this[3].bottom - this[3].top) / 0x64u;
            rc.top = v6;
            v8.bottom = v6;
          }
          else
          {
            SetRectEmpty(&rc);
          }
        }
        else
        {
          v6 = rc.right - this[2].top * (this[3].right - this[3].left) / 0x64u;
          rc.left = v6;
          v8.right = v6;
        }
      }
      else
      {
        v6 = 100;
        rc.bottom = rc.top + this[2].top * (this[3].bottom - this[3].top) / 0x64u;
        v8.top = rc.bottom;
      }
    }
    else
    {
      v6 = 100;
      rc.right = rc.left + this[2].top * (this[3].right - this[3].left) / 0x64u;
      v8.left = rc.right;
    }
    if ( CTaskbarInvoker::_IsPointOverTaskbarUI((CTaskbarInvoker *)v6, pt) )
    {
      CEdgeInvoker::_KillHoverTimer(v7);
    }
    else if ( !PtInRect(this + 3, pt) || PtInRect(&v8, pt) )
    {
      (*(void (__thiscall **)(RECT *, _DWORD, LONG, LONG, int))(this->left + 28))(this, 0, pt.x, pt.y, 1);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer((CEdgeInvoker *)this);
    }
  }
}
