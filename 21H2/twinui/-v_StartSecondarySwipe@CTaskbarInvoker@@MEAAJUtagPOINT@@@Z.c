/*
 * XREFs of ?v_StartSecondarySwipe@CTaskbarInvoker@@MEAAJUtagPOINT@@@Z @ 0x1801F8890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_StartSecondarySwipe(CTaskbarInvoker *this, struct tagPOINT a2)
{
  if ( *((_BYTE *)this + 72) )
    (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, struct tagPOINT, __int64))(*(_QWORD *)this + 56LL))(
      this,
      0LL,
      a2,
      4LL);
  return 0LL;
}
