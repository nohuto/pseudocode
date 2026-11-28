/*
 * XREFs of _lambda_e446b446791964b6880cfc91c489394f_::operator() @ 0x102E0450
 * Callers:
 *     wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___ @ 0x102DA724 (wil--ResultFromException__lambda_e446b446791964b6880cfc91c489394f___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 */

void __thiscall lambda_e446b446791964b6880cfc91c489394f_::operator()(int ***this)
{
  RTL_SRWLOCK *v2; // edi

  v2 = (RTL_SRWLOCK *)(*this + 50);
  AcquireSRWLockShared(v2);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(this[1], *this + 52);
  if ( v2 )
    ReleaseSRWLockShared(v2);
}
