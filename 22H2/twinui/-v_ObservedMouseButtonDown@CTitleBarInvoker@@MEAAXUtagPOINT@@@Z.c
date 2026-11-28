/*
 * XREFs of ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801F65B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1801F5F18 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseButtonDown(CTitleBarInvoker *this, POINT a2)
{
  if ( *((_BYTE *)this + 72) )
  {
    if ( !CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2) )
      (*(void (__fastcall **)(CTitleBarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
  }
}
