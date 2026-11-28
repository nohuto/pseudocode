/*
 * XREFs of ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MAEXUtagPOINT@@@Z @ 0x10238410
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AAE_NUtagPOINT@@@Z @ 0x10237C93 (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AAE_NUtagPOINT@@@Z.c)
 */

void __thiscall CTaskbarInvoker::v_ObservedMouseButtonDown(CTaskbarInvoker *this, POINT a2)
{
  if ( *((_BYTE *)this + 44) )
  {
    if ( !CTaskbarInvoker::_IsPointOverTaskbarUI(this, a2) )
      (*(void (__thiscall **)(CTaskbarInvoker *, _DWORD, LONG, LONG, int))(*(_DWORD *)this + 28))(
        this,
        0,
        a2.x,
        a2.y,
        1);
  }
}
