/*
 * XREFs of ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180016F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180016FCC (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseButtonDown(CTaskbarInvoker *this, struct tagPOINT a2)
{
  if ( *((_BYTE *)this + 72) )
  {
    if ( !CTaskbarInvoker::_IsPointOverTaskbarUI(this, a2) )
      (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, struct tagPOINT, __int64))(*(_QWORD *)this + 56LL))(
        this,
        0LL,
        a2,
        1LL);
  }
}
