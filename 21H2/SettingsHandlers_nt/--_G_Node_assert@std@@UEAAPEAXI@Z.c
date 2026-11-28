/*
 * XREFs of ??_G_Node_assert@std@@UEAAPEAXI@Z @ 0x1800C3CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

std::_Node_assert *__fastcall std::_Node_assert::`scalar deleting destructor'(std::_Node_assert *this, char a2)
{
  __int64 v2; // rdi
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  _QWORD *v6; // rax

  v2 = *((_QWORD *)this + 4);
  *(_QWORD *)this = &std::_Node_assert::`vftable';
  while ( v2 )
  {
    v5 = (void (__fastcall ***)(_QWORD, __int64))v2;
    v6 = (_QWORD *)(v2 + 16);
    v2 = *(_QWORD *)(v2 + 16);
    *v6 = 0LL;
    (**v5)(v5, 1LL);
  }
  *(_QWORD *)this = &std::_Node_endif::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
