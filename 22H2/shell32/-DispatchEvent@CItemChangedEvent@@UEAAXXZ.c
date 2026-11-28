/*
 * XREFs of ?DispatchEvent@CItemChangedEvent@@UEAAXXZ @ 0x1804593B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CItemChangedEvent::DispatchEvent(CItemChangedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 24LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 6),
    *((_QWORD *)this + 2),
    0LL);
}
