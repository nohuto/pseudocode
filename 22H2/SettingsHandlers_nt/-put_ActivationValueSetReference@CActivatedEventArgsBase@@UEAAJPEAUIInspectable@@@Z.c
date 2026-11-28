/*
 * XREFs of ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAUIInspectable@@@Z @ 0x1801BFC50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::put_ActivationValueSetReference(RTL_SRWLOCK *this, struct IInspectable *a2)
{
  RTL_SRWLOCK *v4; // rdi
  struct IInspectable *Ptr; // rcx

  v4 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  Ptr = (struct IInspectable *)this[7].Ptr;
  if ( Ptr != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IInspectable *))a2->lpVtbl->AddRef)(a2);
      Ptr = (struct IInspectable *)this[7].Ptr;
    }
    this[7].Ptr = a2;
    if ( Ptr )
      ((void (__fastcall *)(struct IInspectable *))Ptr->lpVtbl->Release)(Ptr);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return 0LL;
}
